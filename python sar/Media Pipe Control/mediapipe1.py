import cv2
import mediapipe as mp

# Inisialisasi MediaPipe Hands
mp_hands = mp.solutions.hands
hands = mp_hands.Hands()
mp_drawing = mp.solutions.drawing_utils

# Buka webcam
cap = cv2.VideoCapture(0)

while cap.isOpened():
    success, image = cap.read()
    if not success:
        print("Tidak dapat membaca dari webcam.")
        break

    # Balik gambar secara horizontal untuk tampilan selfie dan konversi BGR ke RGB
    image = cv2.cvtColor(cv2.flip(image, 1), cv2.COLOR_BGR2RGB)

    # Proses gambar dan deteksi tangan
    results = hands.process(image)

    # Konversi kembali gambar ke BGR untuk ditampilkan
    image = cv2.cvtColor(image, cv2.COLOR_RGB2BGR)

    # Gambar anotasi tangan pada gambar
    if results.multi_hand_landmarks:
        for hand_landmarks in results.multi_hand_landmarks:
            mp_drawing.draw_landmarks(
                image,
                hand_landmarks,
                mp_hands.HAND_CONNECTIONS)

    # Tampilkan gambar
    cv2.imshow('MediaPipe Hands', image)

    # Keluar jika tombol 'q' ditekan
    if cv2.waitKey(5) & 0xFF == ord('q'):
        break

# Tutup semua jendela dan lepaskan webcam
hands.close()
cap.release()
cv2.destroyAllWindows()