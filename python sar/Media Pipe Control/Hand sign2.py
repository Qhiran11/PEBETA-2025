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
    ser_satatus = "connected"
    print(f"Berhasil terhubung ke {COM_PORT}.")
    print("Menunggu data dari OpenCM... (Tekan Ctrl+C untuk berhenti)")
except serial.SerialException as e:
    print(f"Error: {e}")
    print("Gagal terhubung. Cek COM Port dan pairing Bluetooth.")
    ser = None
    ser_satatus = "disconnected"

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

status_tangan = "Tidak Ada Tangan"

temp_fingers_up = -1  # Untuk menyimpan status jari sebelumnya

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
    status_tangan = "Tidak Ada Tangan"

    if results.multi_hand_landmarks:
        for hand_idx, hand_landmarks in enumerate(results.multi_hand_landmarks):
            mp_drawing.draw_landmarks(image_bgr, hand_landmarks, mp_hands.HAND_CONNECTIONS)

            if hand_idx == 0:
                landmarks = hand_landmarks.landmark
                try:
                    handedness = results.multi_handedness[hand_idx].classification[0].label  # 'Right' atau 'Left'

                    # === 1. Deteksi jari lurus (terangkat) ===
                    # Catatan: sumbu Y menurun ke bawah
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

                    # === 3. Tentukan status berdasarkan jumlah jari ===
                    if fingers_up == 0:
                        status_tangan = "Tangan Mengepal ✊"
                    elif fingers_up == 1:
                        status_tangan = "Satu ☝"
                    elif fingers_up == 2:
                        status_tangan = "Dua ✌"
                    elif fingers_up == 3:
                        status_tangan = "Tiga 🤟"
                    elif fingers_up == 4:
                        status_tangan = "Empat ✋"
                    elif fingers_up == 5:
                        status_tangan = "Lima 🖐"
                    else:
                        status_tangan = "Bentuk Lain"

                    if ser and ser.is_open and fingers_up != temp_fingers_up:
                        pesan_balasan = str(fingers_up) # Kirim angka jumlah jari terangkat
                        print(f"Mengirim ke OpenCM: {pesan_balasan}")
                        ser.write(pesan_balasan.encode('utf-8') + b'\n')
                        temp_fingers_up = fingers_up # Simpan status jari sebelumnya

                    # === 4. Tambahan: Deteksi kemiringan tangan (jika tangan terbuka sebagian besar) ===
                    if fingers_up == 5:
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
                    print(f"Error kalkulasi landmark: {e}")
                    status_tangan = "Error Kalkulasi"

            # Tampilkan label tangan (kanan/kiri)
            if results.multi_handedness:
                handedness = results.multi_handedness[hand_idx].classification[0].label
                cv2.putText(image_bgr, f"Tangan: {handedness}", (10, 70 + hand_idx * 30),
                            cv2.FONT_HERSHEY_SIMPLEX, 0.7, (200, 200, 0), 2)

    # Tampilkan hasil

    (text_width, text_height), baseline = cv2.getTextSize(f"Bt : {ser_satatus}", cv2.FONT_HERSHEY_SIMPLEX, 0.5, 1)
    cv2.putText(image_bgr, f"Bentuk: {status_tangan}", (10, 30), cv2.FONT_HERSHEY_SIMPLEX, 0.5, (0, 0, 255), 1)
    cv2.putText(image_bgr, f"Bt : {ser_satatus}", (image_width - text_width - 10, 30), cv2.FONT_HERSHEY_SIMPLEX, 0.5, (0, 0, 255), 1)

    cv2.imshow('MediaPipe Hands - Deteksi Gesture 0–5', image_bgr)

    if cv2.waitKey(5) & 0xFF == ord('q'):
        break

hands.close()
cap.release()
cv2.destroyAllWindows()
