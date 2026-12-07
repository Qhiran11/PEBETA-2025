import serial
import os
import keyboard as kb
import time
import cv2 as c


# id  =  1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18
servo = [0, 0, 0, 0, 0, 0, 0, 0, 0, 0,   0,  0,  0,  0,  0,  0,  0,  0]  # index 0 tidak digunakan


NANO_PORT = 'COM12'  # Sesuaikan dengan port Arduino

try:
    print(f"Mencoba terhubung ke {NANO_PORT}...")
    ser_nano = serial.Serial(NANO_PORT, 115200, timeout=1)
    print("Terhubung. Menunggu data...")

except serial.SerialException as e:
    print(f"[FATAL] Gagal terhubung ke port serial: {e}")


servo2 = [0] * 18

bantu = True


def instruksi():
    os.system("cls")
    print("Program untuk membaca derajat servo dari OpenCM")
    print("Pastikan Arduino sudah di-upload dengan kode yang sesuai")
    print("Tekan 'z' untuk menampilkan derajat servo, 'delete' untuk membersihkan layar")
    print("Tekan 'h' untuk menampilkan/menghilangkan instruksi ini")


while True:
    
    line = ser_nano.readline().decode('utf-8')
    
    parts = line.strip().split(',')

    # 2. Periksa apakah kita menerima jumlah data yang benar
    if kb.is_pressed('h') and bantu:
        bantu = False
        time.sleep(0.1)
    if kb.is_pressed('h') and not bantu:
        bantu = True
        time.sleep(0.1)
    
    if not bantu:
        for i in range(18):
            servo[i] = int(parts[i])
            if servo[i] >= servo2[i] + 3 or servo[i] <= servo2[i] - 3:
                instruksi()
                servo2 = servo.copy()
                print(f"         1    2    3    4    5    6    7    8    9    10   11   12   13   14   15   16   17   18  ")
                print(f"Derajat {servo}")

    
    if len(parts) == 18 and kb.is_pressed('z'):
        for i in range(18):
            servo[i] = int(parts[i])
        
        print(f"         1    2    3    4    5    6    7    8    9    10   11   12   13   14   15   16   17   18  ")
        print(f"Derajat {servo}")

    if kb.is_pressed('delete'):
        instruksi()
        
