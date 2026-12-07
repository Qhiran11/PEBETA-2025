import serial
import os
import keyboard as kb
import time
import cv2 as c
import numpy as np

# id  =  1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18
servo = [0, 0, 0, 0, 0, 0, 0, 0, 0, 0,   0,  0,  0,  0,  0,  0,  0,  0]  # index 0 tidak digunakan


NANO_PORT = 'COM6'  # Sesuaikan dengan port Arduino

try:
    print(f"Mencoba terhubung ke {NANO_PORT}...")
    ser_nano = serial.Serial(NANO_PORT, 115200, timeout=1)
    print("Terhubung. Menunggu data...")

except serial.SerialException as e:
    print(f"[FATAL] Gagal terhubung ke port serial: {e}")
    ser_nano = None


os.system("cls")

def instruksi():
    os.system("cls")
    print("Program untuk membaca derajat servo dari OpenCM")
    print("Pastikan OpenCM sudah di-upload dengan kode yang sesuai")
    print("Tekan 'z' untuk menampilkan derajat servo, 'delete' untuk membersihkan layar")
    print("Tekan 'h' untuk menampilkan/menghilangkan instruksi ini")

def instruksi_cv(canvas, servo):
    c.putText(canvas, "Program untuk membaca derajat servo dari OpenCM",(20, 20), c.FONT_HERSHEY_SIMPLEX,0.4, (255, 255, 255), 1)
    c.putText(canvas, "Pastikan OpenCM sudah di-upload dengan kode yang sesuai",(20, 40), c.FONT_HERSHEY_SIMPLEX,0.4, (255, 255, 255), 1)
    c.putText(canvas, "Tekan 'z' untuk menampilkan derajat servo pada terminal, 'delete' untuk membersihkan layar",(20, 60), c.FONT_HERSHEY_SIMPLEX,0.4, (255, 255, 255), 1)
    c.putText(canvas, "          1    2    3    4    5    6    7    8    9    10   11   12   13   14   15   16   17   18  ", (20, 100), c.FONT_HERSHEY_SIMPLEX,0.4, (255, 255, 255), 1)
    c.putText(canvas, f"Derajat {servo}", (20, 120), c.FONT_HERSHEY_SIMPLEX,0.4, (255, 255, 255), 1)


while True:
    if ser_nano is not None:    
        line = ser_nano.readline().decode('utf-8')    
        parts = line.strip().split(',')
        if len(parts) == 18:
            for i in range(18):
                servo[i] = int(parts[i])
            instruksi_cv(canvas, servo)
    
    canvas = np.zeros((400, 860, 3), dtype=np.uint8)
    

    


    if kb.is_pressed('z'):
        print(f"         1    2    3    4    5    6    7    8    9    10   11   12   13   14   15   16   17   18  ")
        print(f"Derajat {servo}")
    if kb.is_pressed('delete'):
        instruksi()

    if kb.is_pressed('1') or kb.is_pressed('2') or kb.is_pressed('3') or kb.is_pressed('4') or kb.is_pressed('5') or kb.is_pressed('6'):
        kontrol = kb.read_key()
        print(f"Kontrol Kaki {kontrol} diaktifkan")
        ser_nano.write(kontrol.encode())
    
    
    c.imshow("Rekam Kaki PEBETA", canvas)
    if c.waitKey(1) & 0xFF == ord('q'):
        break
