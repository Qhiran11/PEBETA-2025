import cv2
import mediapipe as mp
import math
import serial
import time

# --- Sesuaikan Port dan Baud Rate ---
COM_PORT = 'COM9' 
BAUD_RATE = 9600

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

# Inisialisasi MediaPipe Hands
mp_hands = mp.solutions.hands
hands = mp_hands.Hands(
    static_image_mode=False,
    max_num_hands=2,
    min_detection_confidence=0.5,
    min_tracking_confidence=0.5
)
mp_drawing = mp.solutions.drawing_utils

# Buka webcam
cap = cv2.VideoCapture(0)

# --- MODIFIKASI: Variabel Status dan Timer Debounce ---

# Ini adalah status FINAL (terkonfirmasi) yang akan ditampilkan
status_tangan = "Tidak Ada Tangan" 
# Ini adalah status jari (int 0-5) yang terakhir dikirim ke serial
temp_fingers_up_sent = -1 

# Variabel untuk logika timer
pose_to_confirm = -1     # Status jari (0-5, atau -1) yang sedang diuji
pose_timer_start = 0     # Timestamp kapan pose_to_confirm dimulai
DEBOUNCE_SECONDS = 0.1   # Tahan pose selama 0.1 detik
waktu_kepal = 5.0  # detik untuk tangan mengepal
# --- AKHIR MODIFIKASI ---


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

    # --- MODIFIKASI: Tentukan status frame SAAT INI (belum dikonfirmasi) ---
    # Default status jika tidak ada tangan terdeteksi
    current_fingers_up = -1 # -1 = Tidak ada tangan
    current_status_str = "Tidak Ada Tangan"
    # --- AKHIR MODIFIKASI ---

    if results.multi_hand_landmarks:
        # Hanya proses tangan pertama (hand_idx == 0)
        hand_idx = 0 
        hand_landmarks = results.multi_hand_landmarks[hand_idx]
        
        # Gambar semua tangan
        for landmarks in results.multi_hand_landmarks:
            mp_drawing.draw_landmarks(image_bgr, landmarks, mp_hands.HAND_CONNECTIONS)

        # Proses logika hanya untuk tangan pertama
        if hand_idx == 0:
            landmarks = hand_landmarks.landmark
            try:
                handedness = results.multi_handedness[hand_idx].classification[0].label  # 'Right' atau 'Left'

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
                
                # --- MODIFIKASI: Simpan status SEMENTARA (frame ini) ---
                current_fingers_up = fingers_up # Simpan angka 0-5

                # === 3. Tentukan status berdasarkan jumlah jari ===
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
                    current_status_str = "Bentuk Lain"
                    current_fingers_up = -99 # Nilai beda untuk 'Bentuk Lain'
                # --- AKHIR MODIFIKASI ---

            except Exception as e:
                print(f"Error kalkulasi landmark: {e}")
                current_status_str = "Error Kalkulasi"
                current_fingers_up = -99

    # --- MODIFIKASI: Logika Timer Debounce (BERLAKU UNTUK SEMUA STATUS) ---
    
    if current_fingers_up != pose_to_confirm:
        # 1. POSE BARU TERDETEKSI (misal: dari 1 ke 2, atau 2 ke -1)
        #    - Catat pose baru ini sebagai 'pose_to_confirm'
        #    - Reset timer
        pose_to_confirm = current_fingers_up
        pose_timer_start = time.time()
        # JANGAN ubah 'status_tangan' (final) dulu
    
    elif (time.time() - pose_timer_start > DEBOUNCE_SECONDS):
        # 2. POSE LAMA (YANG SAMA) SUDAH DITAHAN > 0.1 DETIK
        #    - Ini adalah KONFIRMASI!
        #    - Update 'status_tangan' (final)
        #    - Kirim serial JIKA statusnya berubah dari yg terakhir dikirim
        
        status_tangan = current_status_str # Update status final untuk display
        
        # Logika pengiriman serial (dipindahkan ke sini)
        if ser and ser.is_open and pose_to_confirm != temp_fingers_up_sent:
            
            if 0 <= pose_to_confirm <= 5:
                if current_fingers_up == "tidak ada tangan": pesan_balasan = "-1"  # Kirim 'N' untuk tidak ada tangan
                else : pesan_balasan = str(pose_to_confirm) # misal: "5"
                print(f"Mengirim ke OpenCM (Dikonfirmasi): {pesan_balasan}")
                ser.write(pesan_balasan.encode('utf-8') + b'\n')
                temp_fingers_up_sent = pose_to_confirm # Update status terkirim terakhir

    # 3. else:
    #    - Pose sama, tapi timer < 0.1 detik -> Do nothing. Cukup tunggu.
    #    - 'status_tangan' (final) tetap yang lama.
    
    # --- AKHIR MODIFIKASI ---


    # === 4. Deteksi kemiringan (Gunakan status_tangan FINAL) ===
    # Logika ini sekarang hanya berjalan jika status "Lima" SUDAH DIKONFIRMASI
    if "Lima 🖐" in status_tangan and results.multi_hand_landmarks:
        try:
            landmarks = results.multi_hand_landmarks[0].landmark
            wrist = landmarks[mp_hands.HandLandmark.WRIST]
            middle_mcp = landmarks[mp_hands.HandLandmark.MIDDLE_FINGER_MCP]
            delta_y = wrist.y - middle_mcp.y
            delta_x = middle_mcp.x - wrist.x
            angle_deg = math.degrees(math.atan2(delta_y, delta_x))

            if 85 < angle_deg < 115:
                status_tangan += " (Tegak)"
            elif 15 < angle_deg <= 85:
                status_tangan += " (Miring Kanan)"
            elif 115 <= angle_deg < 165:
                status_tangan += " (Miring Kiri)"
        except Exception as e:
            pass # Gagal ambil landmark, tidak apa-apa

    # Tampilkan hasil
    
    # Status BT (menggunakan 'ser' object)
    status_bt_text = f"BT: Terhubung" if ser and ser.is_open else "BT: Gagal"
    (text_width, text_height), baseline = cv2.getTextSize(status_bt_text, cv2.FONT_HERSHEY_SIMPLEX, 0.5, 1)
    cv2.putText(image_bgr, status_bt_text, (image_width - text_width - 10, 30), cv2.FONT_HERSHEY_SIMPLEX, 0.5, (0, 0, 255) if ser and ser.is_open else (0,0,255), 1)
    cv2.putText(image_bgr, f"Bentuk: {status_tangan}", (10, 30), cv2.FONT_HERSHEY_SIMPLEX, 0.7, (0, 0, 255), 2)


    cv2.imshow('MediaPipe Hands - Deteksi Gesture 0–5', image_bgr)

    if cv2.waitKey(5) & 0xFF == ord('q'):
        break

hands.close()
cap.release()
if ser and ser.is_open:
    ser.close()
cv2.destroyAllWindows()