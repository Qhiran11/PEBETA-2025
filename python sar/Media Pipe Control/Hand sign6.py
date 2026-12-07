import cv2
import mediapipe as mp
import math
import serial
import time
import os

# Inisialisasi MediaPipe Hands
mp_hands = mp.solutions.hands
hands = mp_hands.Hands(
    static_image_mode=False,
    max_num_hands=2, # Kita tetap proses 2 tangan agar deteksi lebih stabil
    min_detection_confidence=0.5,
    min_tracking_confidence=0.5
)
mp_drawing = mp.solutions.drawing_utils

# ============== Buka webcam =============================
cap = cv2.VideoCapture(0)

# Variabel Status
status_tangan = "Tidak Ada Tangan"     # Status final (setelah debounce) untuk display
temp_fingers_up_sent = -99   # Status terakhir yang dikirim ke serial

pose_to_confirm = -1         # Status jari (0-5, 6-8, atau -1) yang sedang diuji
pose_timer_start = 0         # Timestamp kapan pose_to_confirm dimulai
DEBOUNCE_SECONDS = 0.1       # Tahan pose selama 0.1 detik

# Variabel untuk "Kepal 5 Detik" (Kode 9)
rentan_waktu_kepal = 5.0     # detik untuk tangan mengepal
mulai_kepal = 0
kepal_5s_terkirim = False
# --- Sesuaikan Port dan Baud Rate ---

COM_PORT = 'COM9' 
BAUD_RATE = 9600
os.system('cls' if os.name == 'nt' else 'clear')
print(f"Mencoba terhubung ke {COM_PORT}...")

try:
    # timeout=2 detik. Jika tidak ada data 2 detik, dia lanjut loop
    ser = serial.Serial(COM_PORT, BAUD_RATE, timeout=2) 
    print(f"Berhasil terhubung ke {COM_PORT}.")
    print("Menunggu data dari OpenCM... (Tekan Ctrl+C untuk berhenti)")
except serial.SerialException as e:
    print(f"Error: {e}")
    print("Gagal terhubung. Cek COM Port dan pairing Bluetooth.")
    ser = None



while cap.isOpened():
    success, image = cap.read()
    if not success:
        print("Tidak dapat membaca dari webcam.")
        break

    # Flip horizontal untuk mirror, ubah ke RGB
    image_rgb = cv2.cvtColor(cv2.flip(image, 1), cv2.COLOR_BGR2RGB)
    results = hands.process(image_rgb)
    image_bgr = cv2.cvtColor(image_rgb, cv2.COLOR_RGB2BGR)
    image_height, image_width, _ = image_bgr.shape

    # Default status jika tidak ada tangan terdeteksi
    current_fingers_up = 0 # -1 = Tidak ada tangan
    current_status_str = "Tidak Ada Tangan"

    if results.multi_hand_landmarks:
        # Hanya proses logika untuk tangan pertama (hand_idx == 0)
        # tapi gambar semua tangan yang terdeteksi
        
        # Gambar semua tangan
        for landmarks_list in results.multi_hand_landmarks:
            mp_drawing.draw_landmarks(image_bgr, landmarks_list, mp_hands.HAND_CONNECTIONS)

        # Logika hanya untuk tangan pertama yang terdeteksi
        hand_idx = 0 
        hand_landmarks = results.multi_hand_landmarks[hand_idx]
        landmarks = hand_landmarks.landmark
        
        try:
            handedness = results.multi_handedness[hand_idx].classification[0].label # 'Right' atau 'Left'

            # === 1. Deteksi jari lurus (terangkat) ===
            is_thumb_straight = (
                landmarks[mp_hands.HandLandmark.THUMB_TIP].x < landmarks[mp_hands.HandLandmark.THUMB_IP].x
                if handedness == "Right"
                else landmarks[mp_hands.HandLandmark.THUMB_TIP].x > landmarks[mp_hands.HandLandmark.THUMB_IP].x
            )
            is_index_straight = landmarks[mp_hands.HandLandmark.INDEX_FINGER_TIP].y < landmarks[mp_hands.HandLandmark.INDEX_FINGER_PIP].y
            is_middle_straight = landmarks[mp_hands.HandLandmark.MIDDLE_FINGER_TIP].y < landmarks[mp_hands.HandLandmark.MIDDLE_FINGER_PIP].y
            is_ring_straight = landmarks[mp_hands.HandLandmark.RING_FINGER_TIP].y < landmarks[mp_hands.HandLandmark.RING_FINGER_PIP].y
            is_pinky_straight = landmarks[mp_hands.HandLandmark.PINKY_TIP].y < landmarks[mp_hands.HandLandmark.PINKY_PIP].y

            # === 2. Hitung jumlah jari terangkat ===
            fingers_up = sum([
                is_thumb_straight,
                is_index_straight,
                is_middle_straight,
                is_ring_straight,
                is_pinky_straight
            ])
            
            # === 3. Tentukan status SEMENTARA berdasarkan jumlah jari ===
            current_fingers_up = fingers_up # Simpan angka 0-5

            if fingers_up == 0:
                current_status_str = "Tangan Mengepal ✊"
            elif fingers_up == 1:
                current_status_str = "Satu ☝"
            elif fingers_up == 2:
                current_status_str = "Dua ✌"
            elif fingers_up == 3:
                current_status_str = "Tiga 🤟"
            elif fingers_up == 4:
                current_status_str = "Empat ✋"
            elif fingers_up == 5:
                current_status_str = "Lima 🖐"
            else:
                # Seharusnya tidak terjadi, tapi untuk jaga-jaga
                current_status_str = "Bentuk Lain"
                current_fingers_up = -99 # Nilai beda untuk 'Bentuk Lain'

            # === 4. MODIFIKASI: Logika Kemiringan (High-Five) ===
            # Logika ini berjalan HANYA JIKA jari saat ini adalah 5
            # Ini akan menimpa current_fingers_up dari 5 menjadi 6, 7, atau 8
            if current_fingers_up == 5:
                try:
                    wrist = landmarks[mp_hands.HandLandmark.WRIST]
                    middle_mcp = landmarks[mp_hands.HandLandmark.MIDDLE_FINGER_MCP]
                    
                    delta_y = wrist.y - middle_mcp.y
                    delta_x = middle_mcp.x - wrist.x
                    
                    # Hitung sudut
                    angle_deg = math.degrees(math.atan2(delta_y, delta_x))

                    # Tentukan status kemiringan
                    if 85 < angle_deg < 115:
                        current_status_str = "Lima (Tegak) 🖐"
                        current_fingers_up = 5 # Kode untuk Tegak
                    elif 15 < angle_deg <= 85:
                        current_status_str = "Lima (Miring Kanan) 👉"
                        current_fingers_up = 7 # Kode untuk Kanan
                    elif 115 <= angle_deg < 165:
                        current_status_str = "Lima (Miring Kiri) 👈"
                        current_fingers_up = 8 # Kode untuk Kiri
                    else:
                        # Jika menunjuk ke bawah atau sudut lain, anggap saja sebagai 'Lima' biasa
                        current_status_str = "Lima (Posisi Lain) 🖐"
                
                except Exception as e:
                    print(f"Error kalkulasi sudut: {e}")
                    # Biarkan current_fingers_up = 5

        except Exception as e:
            print(f"Error kalkulasi landmark: {e}")
            current_status_str = "Error Kalkulasi"
            current_fingers_up = -99
    
    # --- MODIFIKASI: Logika Timer Debounce (BERLAKU UNTUK SEMUA STATUS) ---
    
    # 1. Jika pose saat ini (current_fingers_up) BERBEDA dari pose yang sedang dikonfirmasi (pose_to_confirm)
    if current_fingers_up != pose_to_confirm:
        # Reset timer dan mulai konfirmasi pose BARU
        pose_to_confirm = current_fingers_up
        pose_timer_start = time.time()

    # 2. Jika pose SAAT INI SAMA dengan pose yang dikonfirmasi DAN sudah ditahan cukup lama
    elif (time.time() - pose_timer_start > DEBOUNCE_SECONDS):
        # Pose telah dikonfirmasi!
        
        # Update status final untuk display
        status_tangan = current_status_str 
        
        # Cek apakah serial terhubung DAN pose yang dikonfirmasi ini BELUM pernah dikirim
        if ser and ser.is_open and pose_to_confirm != temp_fingers_up_sent:
            
            # MODIFIKASI: Cek apakah pose_to_confirm valid untuk dikirim (-1, 0-8)
            # Kode -99 (Bentuk Lain) tidak akan dikirim
            if 0 <= pose_to_confirm <= 8:
                pesan_balasan = str(pose_to_confirm) # misal: "-1", "0", "5", "7"
                
                print(f"Mengirim ke OpenCM (Dikonfirmasi): {pesan_balasan}")
                ser.write(pesan_balasan.encode('utf-8') + b'\n')
                
                # Update status terkirim terakhir agar tidak spam
                temp_fingers_up_sent = pose_to_confirm 

    # --- Logika Tangan Mengepal 5 Detik (Kode 9) ---
    # Logika ini berjalan SETELAH status "Mengepal" dikonfirmasi oleh debounce
    
    if status_tangan == "Tangan Mengepal ✊":
        if mulai_kepal == 0: # Jika tangan mengepal dan timer 5 detik BELUM dimulai, mulai timer.
            mulai_kepal = time.time()
            print("Timer 5 detik mengepal DIMULAI.")
        
        elif (time.time() - mulai_kepal >= rentan_waktu_kepal): # Jika timer SUDAH berjalan, cek apakah sudah 5 detik
            if not kepal_5s_terkirim: # Jika sudah 5 detik dan sinyal "9" BELUM terkirim
                pesan_balasan_kepal = "9"
                print(f"Mengirim ke OpenCM (Tangan Mengepal > {rentan_waktu_kepal} detik): {pesan_balasan_kepal}")
                if ser and ser.is_open:
                    ser.write(pesan_balasan_kepal.encode('utf-8') + b'\n')
                kepal_5s_terkirim = True # Tandai sudah terkirim
    else:
        # Jika status bukan lagi mengepal, reset timer dan flag
        mulai_kepal = 0
        kepal_5s_terkirim = False

    # Tampilkan hasil
    
    # Status BT (menggunakan 'ser' object)
    status_bt_text = f"BT: Terhubung" if ser and ser.is_open else "BT: Gagal"
    (text_width, text_height), baseline = cv2.getTextSize(status_bt_text, cv2.FONT_HERSHEY_SIMPLEX, 0.5, 1)
    
    bt_color = (0, 255, 0) if ser and ser.is_open else (0, 0, 255) # Hijau jika terhubung, Merah jika gagal
    cv2.putText(image_bgr, status_bt_text, (image_width - text_width - 10, 30), cv2.FONT_HERSHEY_SIMPLEX, 0.5, bt_color, 1)
    
    # Tampilkan status tangan yang sudah dikonfirmasi (final)
    cv2.putText(image_bgr, f"Bentuk: {status_tangan}", (10, 30), cv2.FONT_HERSHEY_SIMPLEX, 0.7, (0, 0, 255), 2)


    cv2.imshow('MediaPipe Hands - Deteksi Gesture', image_bgr)

    if cv2.waitKey(5) & 0xFF == ord('q'):
        break

hands.close()
cap.release()
if ser and ser.is_open:
    ser.close()
    print("Koneksi serial ditutup.")
cv2.destroyAllWindows()