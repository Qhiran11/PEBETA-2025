import serial
import pygame
import time
import struct
import curses # Library standar untuk terminal interaktif


pygame.init()
pygame.joystick.init()

while True:
    joystick_count = pygame.joystick.get_count()
    if joystick_count > 0:
        print(f"\r✅ {joystick_count} joystick terhubung.                ")
        break
    else:
        # animasi titik berganti antara '.', '..', '...'
        if a <= 5:
            dots = " 💀 " * a
        
        else:
            dots = " "
            a = 0
        a += 1

        print(f"\r🔄 Mencari joystick {dots}   ", end="")
        
        time.sleep(0.5)  # Tunggu sebentar sebelum mencoba lagi
        pygame.joystick.quit()
        pygame.joystick.init()

joystick = pygame.joystick.Joystick(0)
joystick.init()

# Ambil informasi dasar joystick
joystick_name = joystick.get_name()
axis_count = joystick.get_numaxes()
button_count = joystick.get_numbuttons()
hat_count = joystick.get_numhats()

print(f"🎮 Joystick Terdeteksi: {joystick_name}")
print(f"🟢 Jumlah Axis: {axis_count}")
print(f"🔵 Jumlah Tombol: {button_count}")
print(f"🟡 Jumlah D-Pad (Hat): {hat_count}")
print("\n🔄 Menunggu input dari joystick...\n")

# ---- Fungsi Utama yang Dibungkus oleh curses ----


try:
    port_name = 'COM6'  # Sesuaikan dengan port Arduino
    OpenCM = serial.Serial(port_name, 57600, timeout=1)
    time.sleep(2)  # Tunggu koneksi serial siap
except Exception as e:
    print(f"Error: {e}")
    print(f"Eror: Port {port_name} tidak terbuka")

def kirim(sumbuX, sumbuY):
    try:
        OpenCM.write(struct.pack('>hh', sumbuX, sumbuY))
    except Exception as e:
        print(f"Gagal Mengirim : {e}")


# --- Inisialisasi Data ---
data = [0, 0, 0, 0, 0]
format_string = '>' + 'h' * len(data)
last_sent_data = list(data) # Untuk menyimpan data terakhir yang dikirim



running = True

while running:
    for event in pygame.event.get():
        current_data_val = 0
        # Keluar jika jendela ditutup
        if event.type == pygame.QUIT:
            running = False

        # Membaca pergerakan analog stick (axis)
        # if event.type == pygame.JOYAXISMOTION:
        #     print(f"🎛 Axis {event.axis} bergerak ke {event.value:.2f}")

    
            

        # Membaca tombol dilepas
        if event.type == pygame.JOYBUTTONUP:
            print(f"⭕ Tombol {event.button} DILEPAS")
            kirim(0,0)
            if event.button == 1:
                kirim(3,3)

        # Membaca input dari D-Pad (hat)
        if event.type == pygame.JOYHATMOTION:
            print(f"🎯 D-Pad {event.hat} bergerak ke {event.value}")  # Nilai (x, y), contoh: (1, 0) = kanan
            if event.value == (0, 0):
                print("🎯 D-Pad kembali ke posisi tengah")
                current_data_val = 0
            elif event.value == (1, 0):
                print("🎯 D-Pad bergerak ke kanan")
                current_data_val = 79
            elif event.value == (-1, 0):
                print("🎯 D-Pad bergerak ke kiri")
                current_data_val = 80

            elif event.value == (0, -1):
                print("🎯 D-Pad bergerak ke bawah")
                current_data_val = 78
            elif event.value == (0, 1):
                print("🎯 D-Pad bergerak ke atas")
                current_data_val = 40
            # else:
            #     print("🎯 D-Pad bergerak ke arah lain")

        data[0] = current_data_val

        # Hanya kirim data jika nilainya berubah dari sebelumnya
        # if data != last_sent_data:
    OpenCM.write(struct.pack(format_string, *data))
            # last_sent_data = list(data) # Update data terakhir
            

pygame.quit()
print("👋 Program selesai.")

