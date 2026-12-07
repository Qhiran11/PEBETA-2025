import cv2
import mediapipe as mp
from playsound import playsound
import os


file_path = r"C:\Users\YOGA\Downloads\Sound Effect\duar-kontol.mp3"  # Ganti dengan path file audio yang ingin diputar
a = False


def play_with_playsound():
    """Memutar file audio menggunakan Playsound."""
    try:
        print(f"Memutar: {file_path} dengan Playsound")
        playsound(file_path, block=False)
        # playsound(file_path)
    except Exception as e:
        print(f"Error playsound: {e}")


# Inisialisasi MediaPipe Hands
mp_hands = mp.solutions.hands
hands = mp_hands.Hands(static_image_mode=False, # False untuk video stream
                       max_num_hands=2,
                       min_detection_confidence=0.5,
                       min_tracking_confidence=0.5)
mp_drawing = mp.solutions.drawing_utils

# Buka webcam
cap = cv2.VideoCapture(0)

# Indeks landmark untuk ujung jari
THUMB_TIP_INDEX = 4
INDEX_FINGER_TIP_INDEX = 12
INDEX_FINGER_PIP_INDEX = 10 # Sendi tengah jari telunjuk (Proximal Interphalangeal)

while cap.isOpened():
    success, image = cap.read()
    if not success:
        print("Tidak dapat membaca dari webcam.")
        break

    # Balik gambar secara horizontal untuk tampilan selfie dan konversi BGR ke RGB
    image_rgb = cv2.cvtColor(cv2.flip(image, 1), cv2.COLOR_BGR2RGB)

    # Proses gambar dan deteksi tangan
    results = hands.process(image_rgb)

    # Konversi kembali gambar ke BGR untuk ditampilkan
    image_bgr = cv2.cvtColor(image_rgb, cv2.COLOR_RGB2BGR)

    image_height, image_width, _ = image_bgr.shape

    # Gambar anotasi tangan pada gambar
    if results.multi_hand_landmarks:
        for hand_idx, hand_landmarks in enumerate(results.multi_hand_landmarks):
            # Gambar semua landmark dan koneksi standar
            mp_drawing.draw_landmarks(
                image_bgr,
                hand_landmarks,
                mp_hands.HAND_CONNECTIONS)

            # Dapatkan landmark spesifik untuk jari 1 (ibu jari) dan jari 2 (telunjuk)
            thumb_tip = hand_landmarks.landmark[THUMB_TIP_INDEX]
            index_finger_tip = hand_landmarks.landmark[INDEX_FINGER_TIP_INDEX]
            index_finger_pip = hand_landmarks.landmark[INDEX_FINGER_PIP_INDEX] # Untuk kondisi jari telunjuk

            # Konversi koordinat landmark (normalisasi 0-1) ke koordinat piksel
            thumb_tip_x, thumb_tip_y = int(thumb_tip.x * image_width), int(thumb_tip.y * image_height)
            index_tip_x, index_tip_y = int(index_finger_tip.x * image_width), int(index_finger_tip.y * image_height)
            index_pip_y = int(index_finger_pip.y * image_height) # Hanya butuh y untuk perbandingan

            # Gambar lingkaran khusus di ujung jari 1 (ibu jari) - warna biru
            cv2.circle(image_bgr, (thumb_tip_x, thumb_tip_y), 10, (255, 0, 0), -1)
            cv2.putText(image_bgr, "Jari 1", (thumb_tip_x - 20, thumb_tip_y - 20),
                        cv2.FONT_HERSHEY_SIMPLEX, 0.5, (255, 0, 0), 2)

            # Gambar lingkaran khusus di ujung jari 2 (telunjuk) - warna hijau
            cv2.circle(image_bgr, (index_tip_x, index_tip_y), 10, (0, 255, 0), -1)
            cv2.putText(image_bgr, "Jari 2", (index_tip_x - 20, index_tip_y - 20),
                        cv2.FONT_HERSHEY_SIMPLEX, 0.5, (0, 255, 0), 2)

            # ---- CONTOH KONDISI SEDERHANA ----
            # Kondisi 1: Deteksi apakah jari telunjuk (Jari 2) terangkat
            # (Ujung jari telunjuk (y) lebih tinggi dari sendi PIP jari telunjuk (y))
            # Ingat: Dalam koordinat gambar, y lebih kecil berarti lebih atas
            status_jari_2 = "Tidak Diketahui"
            if index_tip_y < index_pip_y:
                status_jari_2 = "Jari 2 Terangkat!"
                if not a:  # Hanya putar suara sekali saat jari terangkat
                    play_with_playsound()  # Memutar suara saat jari terangkat
                    a = True
                cv2.putText(image_bgr, status_jari_2, (index_tip_x, index_tip_y - 40),
                            cv2.FONT_HERSHEY_SIMPLEX, 0.7, (0, 255, 255), 2)
            else:
                a = False  # Reset status a jika jari tidak terangkat
                status_jari_2 = "Jari 2 Tidak Terangkat"
                cv2.putText(image_bgr, status_jari_2, (index_tip_x, index_tip_y - 40),
                            cv2.FONT_HERSHEY_SIMPLEX, 0.7, (0, 0, 255), 2)
            
            # Kamu bisa menambahkan kondisi lain di sini, misalnya:
            # - Membandingkan posisi x dari THUMB_TIP dan INDEX_FINGER_TIP
            # - Menghitung jarak antar landmark
            # - Mengecek apakah beberapa jari membentuk pola tertentu (misalnya, angka 1, 2, 3)

            # Menampilkan status tangan (kiri/kanan) jika tersedia (opsional)
            if results.multi_handedness:
                handedness = results.multi_handedness[hand_idx].classification[0].label
                cv2.putText(image_bgr, f"Tangan: {handedness}", (10, 30 + hand_idx * 30),
                            cv2.FONT_HERSHEY_SIMPLEX, 0.7, (200, 200, 0), 2)


    # Tampilkan gambar
    cv2.imshow('MediaPipe Hands - Deteksi Jari', image_bgr)

    # Keluar jika tombol 'q' ditekan
    if cv2.waitKey(5) & 0xFF == ord('q'):
        break

# Tutup semua jendela dan lepaskan webcam
hands.close()
cap.release()
cv2.destroyAllWindows()