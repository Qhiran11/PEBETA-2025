import serial
import os
import keyboard as kb
import time
import cv2 as c
import numpy as np




# Menggunakan 'with' secara otomatis akan menangani penutupan file
# 'a' untuk append (menambahkan), tidak akan menghapus konten lama
# with open(r'C:\Users\YOGA\Documents\IRIS 2025\SAR\opencmpebeta10\opencmpebeta10.ino', 'a') as file:
#     file.write("Ini adalah baris baru yang ditambahkan.\n")
#     file.write("Konten sebelumnya tidak akan hilang.\n")

# print("Teks berhasil ditambahkan ke 'catatan_tambahan.txt'.")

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


# os.system("cls")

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
    c.putText(canvas, f"'z' untuk mulai rekam dan 'z' lagi untuk berhenti rekam", (20, 400 - 60), c.FONT_HERSHEY_SIMPLEX,0.4, (255, 255, 255), 1)
    c.putText(canvas, f"'x' untuk menagkap frame saat ini, dan masukkan nama frame pada serial montor", (20, 400 - 40), c.FONT_HERSHEY_SIMPLEX,0.4, (255, 255, 255), 1)


waktu_mulai = time.monotonic()


rekam = False

# nama_frame = "int Maju_Baru1"
file_path = r'C:\Users\YOGA\Documents\IRIS 2025\SAR\python sar\Baca Derajat\temp.ino'

while True:
    waktu_sekarang = int(time.monotonic() - waktu_mulai)
    try:
        line = ser_nano.readline().decode('utf-8')    
        parts = line.strip().split(',')
    except:
        line = False
    if waktu_sekarang > 5 and not line :
        print("Gagal membaca data dari OpenCM. Pastikan koneksi benar dan OpenCM menyala.")
        break

    canvas = np.zeros((400, 860, 3), dtype=np.uint8)
    
    
    
    if len(parts) == 18:
        for i in range(18):
            servo[i] = int(parts[i])
            if rekam and ((servo[i] >= temp[i]  + 2) or (servo[i] <= temp[i] - 2)):
                print(f"Derajat {servo}")
                temp = servo.copy()
                with open(file_path, 'a') as file:
                    file.write("  {")
                    file.write(f"{servo[0]}, {servo[1]}, {servo[2]}, {servo[3]}, {servo[4]}, {servo[5]}, {servo[6]}, {servo[7]}, {servo[8]}, {servo[9]}, {servo[10]}, {servo[11]}, {servo[12]}, {servo[13]}, {servo[14]}, {servo[15]}, {servo[16]}, {servo[17]}")
                    file.write("},\n")
        instruksi_cv(canvas, servo)


    if kb.is_pressed('z') and not rekam:
        rekam = True
        nama_frame = input("Masukkan nama frame : ")
        print("Rekam dimulai")
        print(f"         1    2    3    4    5    6    7    8    9    10   11   12   13   14   15   16   17   18  ")
        with open(file_path, 'a') as file:
            file.write(f"int {nama_frame}[][18] =")
            file.write("{")
            file.write(f"\n")   
        time.sleep(0.1)
    if kb.is_pressed('z') and rekam:
        rekam = False
        print("Rekam dihentikan")
        with open(file_path, 'rb+') as file:
            file.seek(-3, os.SEEK_END) # Pindahkan kursor 2 byte dari akhir file
            file.truncate()# Potong (hapus) file dari posisi kursor tersebut
        with open(file_path, 'a') as file:
            file.write("\n};")
            file.write(f"\n\n\n")
        time.sleep(0.1)
    
    if kb.is_pressed('x'):
        new_frame = input("Masukkan nama frame (tanpa spasi, gunakan _ jika perlu): ")
        print(f"Frame akan disimpan dengan nama: {new_frame}")
        with open(file_path, 'a') as file:
            file.write(f"int {new_frame}[18] ="" {"f"{servo[0]}, {servo[1]}, {servo[2]}, {servo[3]}, {servo[4]}, {servo[5]}, {servo[6]}, {servo[7]}, {servo[8]}, {servo[9]}, {servo[10]}, {servo[11]}, {servo[12]}, {servo[13]}, {servo[14]}, {servo[15]}, {servo[16]}, {servo[17]}""};\n")
        print(f"         1    2    3    4    5    6    7    8    9    10   11   12   13   14   15   16   17   18  ")
        print(f"Derajat {servo}")
        time.sleep(0.1)
    
    if kb.is_pressed('delete'):
        hapus()
    
    
    c.imshow("Rekam Kaki PEBETA, 'z' untuk mulai rekam dan 'z' lagi untuk berhenti rekam", canvas)
    if c.waitKey(1) & 0xFF == ord('q'):
        break
