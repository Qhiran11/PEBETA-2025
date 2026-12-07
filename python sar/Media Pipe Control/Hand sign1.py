import cv2
import mediapipe as mp
import math  # 1. Impor modul math untuk perhitungan sudut

# Inisialisasi MediaPipe Hands
mp_hands = mp.solutions.hands
hands = mp_hands.Hands(static_image_mode=False,
                       max_num_hands=2,
                       min_detection_confidence=0.5,
                       min_tracking_confidence=0.5)
mp_drawing = mp.solutions.drawing_utils

# Buka webcam
cap = cv2.VideoCapture(0)

# Variabel untuk menyimpan status bentuk tangan
status_tangan = "Tidak Ada Tangan"

while cap.isOpened():
    success, image = cap.read()
    if not success:
        print("Tidak dapat membaca dari webcam.")
        break

    image_rgb = cv2.cvtColor(cv2.flip(image, 1), cv2.COLOR_BGR2RGB)
    results = hands.process(image_rgb)
    image_bgr = cv2.cvtColor(image_rgb, cv2.COLOR_RGB2BGR)
    image_height, image_width, _ = image_bgr.shape

    # Reset status di setiap frame jika tidak ada tangan
    status_tangan = "Tidak Ada Tangan"

    if results.multi_hand_landmarks:
        # Kita akan fokus pada tangan pertama yang terdeteksi untuk status utama
        # Tapi kita tetap akan menggambar semua tangan
        
        for hand_idx, hand_landmarks in enumerate(results.multi_hand_landmarks):
            # Gambar landmark untuk setiap tangan
            mp_drawing.draw_landmarks(
                image_bgr,
                hand_landmarks,
                mp_hands.HAND_CONNECTIONS)
            
            # --- Logika Deteksi Bentuk Tangan (Hanya untuk tangan pertama) ---
            if hand_idx == 0:
                landmarks = hand_landmarks.landmark
                try:
                    # 2. Cek apakah jari-jari lurus (TANGAN TERBUKA)
                    # Kita bandingkan posisi Y ujung jari (TIP) dengan sendi tengah (PIP)
                    # Jika TIP.y < PIP.y, berarti jari lurus (karena Y=0 ada di atas)
                    is_thumb_straight = landmarks[mp_hands.HandLandmark.THUMB_TIP].y < landmarks[mp_hands.HandLandmark.THUMB_IP].y
                    is_index_straight = landmarks[mp_hands.HandLandmark.INDEX_FINGER_TIP].y < landmarks[mp_hands.HandLandmark.INDEX_FINGER_PIP].y
                    is_middle_straight = landmarks[mp_hands.HandLandmark.MIDDLE_FINGER_TIP].y < landmarks[mp_hands.HandLandmark.MIDDLE_FINGER_PIP].y
                    is_ring_straight = landmarks[mp_hands.HandLandmark.RING_FINGER_TIP].y < landmarks[mp_hands.HandLandmark.RING_FINGER_PIP].y
                    is_pinky_straight = landmarks[mp_hands.HandLandmark.PINKY_TIP].y < landmarks[mp_hands.HandLandmark.PINKY_PIP].y
                    
                    is_hand_open = is_thumb_straight and is_index_straight and is_middle_straight and is_ring_straight and is_pinky_straight

                    # 3. Cek apakah jari-jari tertekuk (TANGAN MENGEPAL)
                    # Kita cek 4 jari (telunjuk s/d kelingking)
                    is_index_bent = landmarks[mp_hands.HandLandmark.INDEX_FINGER_TIP].y > landmarks[mp_hands.HandLandmark.INDEX_FINGER_PIP].y
                    is_middle_bent = landmarks[mp_hands.HandLandmark.MIDDLE_FINGER_TIP].y > landmarks[mp_hands.HandLandmark.MIDDLE_FINGER_PIP].y
                    is_ring_bent = landmarks[mp_hands.HandLandmark.RING_FINGER_TIP].y > landmarks[mp_hands.HandLandmark.RING_FINGER_PIP].y
                    is_pinky_bent = landmarks[mp_hands.HandLandmark.PINKY_TIP].y > landmarks[mp_hands.HandLandmark.PINKY_PIP].y

                    is_fist = is_index_bent and is_middle_bent and is_ring_bent and is_pinky_bent

                    # 4. Tentukan Status Bentuk Tangan
                    if is_hand_open:
                        # 5. Jika tangan terbuka, hitung kemiringan (Robust)
                        wrist = landmarks[mp_hands.HandLandmark.WRIST]
                        middle_mcp = landmarks[mp_hands.HandLandmark.MIDDLE_FINGER_MCP] # Pangkal jari tengah

                        # Hitung vektor dari pergelangan tangan (0) ke pangkal jari tengah (9)
                        # delta_y dibuat negatif (wrist.y - mcp.y) agar sudut 90° = tegak
                        delta_y = wrist.y - middle_mcp.y
                        delta_x = middle_mcp.x - wrist.x
                        
                        # Hitung sudut dalam derajat
                        angle_deg = math.degrees(math.atan2(delta_y, delta_x))
                        
                        # 6. Klasifikasi berdasarkan sudut
                        if 85 < angle_deg < 115:  # Rentang untuk "tegak" (sekitar 90°)
                            status_tangan = "Tangan Terbuka (Hi-Five)"
                        elif 15 < angle_deg <= 85: # Rentang untuk "miring kanan"
                            status_tangan = "Tangan Miring Kanan"
                        elif 115 <= angle_deg < 165: # Rentang untuk "miring kiri"
                            status_tangan = "Tangan Miring Kiri"
                        else:
                            status_tangan = "Tangan Terbuka (Lainnya)" # misal: terbalik
                    
                    elif is_fist:
                        status_tangan = "Tangan Mengepal"
                    
                    else:
                        status_tangan = "Bentuk Lain" # misal: sign 'peace', 'metal', dll.
                
                except Exception as e:
                    print(f"Error kalkulasi landmark: {e}")
                    status_tangan = "Error Kalkulasi"

            # Tampilkan info Tangan Kanan/Kiri (opsional, tapi saya biarkan)
            if results.multi_handedness:
                handedness = results.multi_handedness[hand_idx].classification[0].label
                cv2.putText(image_bgr, f"Tangan: {handedness}", (10, 70 + hand_idx * 30),
                            cv2.FONT_HERSHEY_SIMPLEX, 0.7, (200, 200, 0), 2)

    # 7. Tampilkan status utama di sudut kiri atas
    cv2.putText(image_bgr, f"Bentuk: {status_tangan}", (10, 30),
                cv2.FONT_HERSHEY_SIMPLEX, 0.9, (0, 0, 255), 2) # Teks warna merah

    cv2.imshow('MediaPipe Hands - Deteksi Bentuk Tangan', image_bgr)

    if cv2.waitKey(5) & 0xFF == ord('q'):
        break

hands.close()
cap.release()
cv2.destroyAllWindows()