import cv2
import mediapipe as mp
import math
import time
import socket  # <-- BARU: Ganti 'serial' dengan 'socket'

# Inisialisasi MediaPipe Hands
mp_hands = mp.solutions.hands
hands = mp_hands.Hands(
    static_image_mode=False,
    max_num_hands=2,
    min_detection_confidence=0.5,
    min_tracking_confidence=0.5
)
mp_drawing = mp.solutions.drawing_utils

# ============== Buka webcam =============================
cap = cv2.VideoCapture(0)

# Variabel Status
status_tangan = "Tidak Ada Tangan"
temp_fingers_up_sent = -99
pose_to_confirm = -1
pose_timer_start = 0
DEBOUNCE_SECONDS = 0.1

# === PENGATURAN JARINGAN (PENGGANTI SERIAL) ===
#
# !! PENTING: GANTI DENGAN IP ADDRESS HP ANDA !!
#
HP_IP = "192.168.43.1"  # <-- GANTI INI DENGAN IP HP ANDA
HP_PORT = 8888          # Samakan dengan di aplikasi Flutter (8888)

# Buat socket UDP
sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
print(f"OK. Script akan mengirim data ke HP di {HP_IP}:{HP_PORT}")
print("Pastikan aplikasi di HP sudah berjalan dan server Wi-Fi 'Mendengarkan'...")
print("Tekan 'q' untuk berhenti.")

# --- Semua kode 'serial' dan 'os.system' sudah dihapus ---


while cap.isOpened():
    success, image = cap.read()
    if not success:
        print("Tidak dapat membaca dari webcam.")
        break

    image_rgb = cv2.cvtColor(cv2.flip(image, 1), cv2.COLOR_BGR2RGB)
    results = hands.process(image_rgb)
    image_bgr = cv2.cvtColor(image_rgb, cv2.COLOR_RGB2BGR)

    current_fingers_up = -1 # Default: Tidak ada tangan
    current_status_str = "Tidak Ada Tangan"

    if results.multi_hand_landmarks:
        # (Logika deteksi tangan, jari, dan sudut... SAMA PERSIS, tidak diubah)
        # ... (Kode Anda dari baris 79 - 169 biarkan saja) ...
        # ... (Saya singkat agar tidak terlalu panjang) ...
        for landmarks_list in results.multi_hand_landmarks:
            mp_drawing.draw_landmarks(image_bgr, landmarks_list, mp_hands.HAND_CONNECTIONS)


        hand_idx = 0 
        hand_landmarks = results.multi_hand_landmarks[hand_idx]
        landmarks = hand_landmarks.landmark
        
        try:
            handedness = results.multi_handedness[hand_idx].classification[0].label
            is_thumb_straight = (
                landmarks[mp_hands.HandLandmark.THUMB_TIP].x < landmarks[mp_hands.HandLandmark.THUMB_IP].x
                if handedness == "Right"
                else landmarks[mp_hands.HandLandmark.THUMB_TIP].x > landmarks[mp_hands.HandLandmark.THUMB_IP].x
            )
            is_index_straight = landmarks[mp_hands.HandLandmark.INDEX_FINGER_TIP].y < landmarks[mp_hands.HandLandmark.INDEX_FINGER_PIP].y
            is_middle_straight = landmarks[mp_hands.HandLandmark.MIDDLE_FINGER_TIP].y < landmarks[mp_hands.HandLandmark.MIDDLE_FINGER_PIP].y
            is_ring_straight = landmarks[mp_hands.HandLandmark.RING_FINGER_TIP].y < landmarks[mp_hands.HandLandmark.RING_FINGER_PIP].y
            is_pinky_straight = landmarks[mp_hands.HandLandmark.PINKY_TIP].y < landmarks[mp_hands.HandLandmark.PINKY_PIP].y

            fingers_up = sum([
                is_thumb_straight, is_index_straight, is_middle_straight,
                is_ring_straight, is_pinky_straight
            ])
            
            current_fingers_up = fingers_up 
            if fingers_up == 0: current_status_str = "Tangan Mengepal ✊"
            elif fingers_up == 1: current_status_str = "Satu ☝"
            elif fingers_up == 2: current_status_str = "Dua ✌"
            elif fingers_up == 3: current_status_str = "Tiga 🤟"
            elif fingers_up == 4: current_status_str = "Empat ✋"
            elif fingers_up == 5: current_status_str = "Lima 🖐"
            else:
                current_status_str = "Bentuk Lain"
                current_fingers_up = -99

            if current_fingers_up == 5:
                try:
                    wrist = landmarks[mp_hands.HandLandmark.WRIST]
                    middle_mcp = landmarks[mp_hands.HandLandmark.MIDDLE_FINGER_MCP]
                    delta_y = wrist.y - middle_mcp.y
                    delta_x = middle_mcp.x - wrist.x
                    angle_deg = math.degrees(math.atan2(delta_y, delta_x))

                    if 85 < angle_deg < 115:
                        current_status_str = "Lima (Tegak) 🖐"
                        current_fingers_up = 5
                    elif angle_deg <= 85:
                        current_status_str = "Lima (Miring Kanan) 👉"
                        current_fingers_up = 7
                    elif 115 <= angle_deg:
                        current_status_str = "Lima (Miring Kiri) 👈"
                        current_fingers_up = 8
                    else:
                        current_status_str = "Lima (Posisi Lain) 🖐"
                
                except Exception as e:
                    pass
        except Exception as e:
            current_status_str = "Error Kalkulasi"
            current_fingers_up = -99

    # --- Logika Timer Debounce (SAMA PERSIS) ---
    if current_fingers_up != pose_to_confirm:
        pose_to_confirm = current_fingers_up
        pose_timer_start = time.time()

    elif (time.time() - pose_timer_start > DEBOUNCE_SECONDS):
        status_tangan = current_status_str
        
        # --- INI BAGIAN YANG DIUBAH ---
        # Jika pose sudah dikonfirmasi DAN berbeda dari yang terakhir dikirim
        if pose_to_confirm != temp_fingers_up_sent:
            
            # Kita hanya kirim kode 0-8
            if 0 <= pose_to_confirm <= 8:
                
                # 1. Siapkan pesan (sebagai string, misal "5" atau "7")
                pesan_balasan = str(pose_to_confirm)
                
                print(f"Mengirim ke HP (Dikonfirmasi): {pesan_balasan}")
                
                # 2. Kirim pesan via UDP ke HP
                # Kita tidak perlu '.encode() + b'\n''
                # Karena aplikasi Flutter akan menambahkan '\n'
                sock.sendto(pesan_balasan.encode('utf-8'), (HP_IP, HP_PORT))
                
                # 3. Catat apa yang sudah dikirim
                temp_fingers_up_sent = pose_to_confirm
        # --- AKHIR DARI BAGIAN YANG DIUBAH ---

    # Tampilkan status di jendela CV2
    # (Hapus status BT)
    cv2.putText(image_bgr, f"Bentuk: {status_tangan}", (10, 30), cv2.FONT_HERSHEY_SIMPLEX, 0.7, (0, 0, 255), 2)
    cv2.imshow('MediaPipe Hands - Deteksi Gesture', image_bgr)

    if cv2.waitKey(5) & 0xFF == ord('q'):
        break

hands.close()
cap.release()
# 'ser.close()' sudah dihapus
cv2.destroyAllWindows()
print("Selesai.")