import serial
import os
import keyboard as kb
import time
import cv2 as c
import numpy as np

# id  =  1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18
servo = [0, 0, 0, 0, 0, 0, 0, 0, 0, 0,   0,  0,  0,  0,  0,  0,  0,  0]  # index 0 tidak digunakan
temp = [0, 0, 0, 0, 0, 0, 0, 0, 0, 0,   0,  0,  0,  0,  0,  0,  0,  0]  #

NANO_PORT = 'COM21'  # Sesuaikan dengan port Arduino

try:
    print(f"Mencoba terhubung ke {NANO_PORT}...")
    ser_nano = serial.Serial(NANO_PORT, 115200, timeout=1)
    print("Terhubung. Menunggu data...")

except serial.SerialException as e:
    print(f"[FATAL] Gagal terhubung ke port serial: {e}")


os.system("cls")

def hapus():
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
    c.putText(canvas, f"Kaki 1 : 1 ({servo[0]}), 7({servo[6]}), 13({servo[12]})", (20, 120 + 40), c.FONT_HERSHEY_SIMPLEX,0.4, (255, 255, 255), 1)
    c.putText(canvas, f"Kaki 2 : 2 ({servo[1]}), 8({servo[7]}), 14({servo[13]})", (400, 120 + 40), c.FONT_HERSHEY_SIMPLEX,0.4, (255, 255, 255), 1)
    c.putText(canvas, f"Kaki 3 : 3 ({servo[2]}), 9({servo[8]}), 15({servo[14]})", (20, 120 + 80), c.FONT_HERSHEY_SIMPLEX,0.4, (255, 255, 255), 1)
    c.putText(canvas, f"Kaki 4 : 4 ({servo[3]}), 10({servo[9]}), 16({servo[15]})", (400, 120 + 80), c.FONT_HERSHEY_SIMPLEX,0.4, (255, 255, 255), 1)
    c.putText(canvas, f"Kaki 5 : 5 ({servo[4]}), 11({servo[10]}), 17({servo[16]})", (20, 120 + 120), c.FONT_HERSHEY_SIMPLEX,0.4, (255, 255, 255), 1)
    c.putText(canvas, f"Kaki 6 : 6 ({servo[5]}), 12({servo[11]}), 18({servo[17]})", (400, 120 + 120), c.FONT_HERSHEY_SIMPLEX,0.4, (255, 255, 255), 1)


rekam = False

while True:
    line = ser_nano.readline().decode('utf-8')    
    parts = line.strip().split(',')
    canvas = np.zeros((400, 860, 3), dtype=np.uint8)
    

    if len(parts) == 18:
        for i in range(18):
            servo[i] = int(parts[i])
            if rekam and ((servo[i] >= temp[i]  + 3) or (servo[i] <= temp[i] - 3)):
                print(f"         1    2    3    4    5    6    7    8    9    10   11   12   13   14   15   16   17   18  ")
                print(f"Derajat {servo}")
                temp = servo.copy()
        instruksi_cv(canvas, servo)


    if kb.is_pressed('z') and not rekam:
        rekam = True
        print("Rekam dimulai")
        time.sleep(0.1)
    if kb.is_pressed('z') and rekam:
        rekam = False
        print("Rekam dihentikan")
        time.sleep(0.1)
    
    
    if kb.is_pressed('delete'):
        hapus()
    
    
    c.imshow("Rekam Kaki PEBETA", canvas)
    if c.waitKey(1) & 0xFF == ord('q'):
        break
