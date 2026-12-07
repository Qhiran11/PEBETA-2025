import serial
import time
import curses # Library standar untuk terminal interaktif



OpenCM = None
port_name = 'COM6'
try:
    # port_name = '/dev/ttyACM0'
    OpenCM = serial.Serial(port_name, 57600, timeout=1)
except serial.SerialException as e:
    print(f"❌ Gagal terhubung: {e}. Coba lagi dalam 5 detik...")
    time.sleep(5)
    # Jika program langsung keluar saat gagal, hapus baris di atas dan gunakan 'exit()'

# --- Inisialisasi Data ---
data = 0
last_sent_data = 0
current_data_val = 0

# --- Loop Kontrol Utama ---
while True:
    try:
        key = input("Tekan tombol (w/a/s/d/p/o untuk kontrol, q untuk keluar): ").lower()

        if key == 'w':
            current_data_val = 40
        
        elif key == 's':
            current_data_val = 78
        
        elif key == 'a':
            current_data_val = 80
            
        elif key == 'd':
            current_data_val = 79
            
        elif key == 'p':
            current_data_val = 240
            
        elif key == 'o':
            current_data_val = 241
            

        elif key == 'q':
            break 
        data = current_data_val

        if data != last_sent_data:
            # OpenCM.write(struct.pack('>h', data))
            OpenCM.write(bytes([data]))
            last_sent_data = data
            print(f"Data terkirim: {data}")
        
    except (curses.error, KeyboardInterrupt):
        # Tangani jika ada error curses atau Ctrl+C
        break 