import serial
import time
import struct
import curses # Library standar untuk terminal interaktif

# ---- Fungsi Utama yang Dibungkus oleh curses ----
def main(stdscr):
    # --- Pengaturan Awal curses ---
    curses.curs_set(0)  # Sembunyikan kursor
    stdscr.nodelay(True) # Jangan menunggu saat membaca tombol (non-blocking)
    stdscr.timeout(100)  # Set timeout 100ms untuk setiap pembacaan tombol

    # --- Koneksi Serial Port ---
    OpenCM = None
    while not OpenCM:
        try:
            # port_name = '/dev/ttyACM0'
            port_name = 'com6'
            OpenCM = serial.Serial(port_name, 57600, timeout=1)
            stdscr.addstr(0, 0, f"✅ Port OpenCM {port_name} terbuka. Kontrol dengan w/a/s/d. Tekan 'q' untuk keluar.")
        except serial.SerialException as e:
            stdscr.addstr(0, 0, f"❌ Gagal terhubung: {e}. Coba lagi dalam 5 detik...")
            stdscr.refresh()
            time.sleep(5)
            # Jika program langsung keluar saat gagal, hapus baris di atas dan gunakan 'exit()'
    
    stdscr.refresh() # Tampilkan pesan koneksi

    # --- Inisialisasi Data ---
    data = [0, 0, 0, 0, 0]
    format_string = '>' + 'h' * len(data)
    last_sent_data = list(data) # Untuk menyimpan data terakhir yang dikirim

    # --- Loop Kontrol Utama ---
    while True:
        try:
            # Baca tombol yang ditekan
            key = stdscr.getch()
            
            # Hapus layar di setiap iterasi agar tampilan bersih
            stdscr.clear() 
            
            # Default data adalah 0 (berhenti)
            current_data_val = 0

            if key == ord('w'):
                current_data_val = 40
                stdscr.addstr(1, 0, "Perintah: MAJU   ")
            elif key == ord('s'):
                current_data_val = 78
                stdscr.addstr(1, 0, "Perintah: MUNDUR ")
            elif key == ord('a'):
                current_data_val = 80
                stdscr.addstr(1, 0, "Perintah: KIRI   ")
            elif key == ord('d'):
                current_data_val = 79
                stdscr.addstr(1, 0, "Perintah: KANAN  ")
            elif key == ord('p'):
                current_data_val = 240
                stdscr.addstr(1, 0, "Perintah: Putar Kanan  ")
            elif key == ord('o'):
                current_data_val = 241
                stdscr.addstr(1, 0, "Perintah: Putar Kiri  ")

            elif key == ord('q'):
                stdscr.addstr(1, 0, "Perintah: KELUAR ")
                break # Keluar dari loop while
            else:
                # Jika tidak ada tombol w/a/s/d yang ditekan (termasuk saat dilepas)
                stdscr.addstr(1, 0, "Perintah: BERHENTI")
                current_data_val = 0
            
            # Update nilai data
            data[0] = current_data_val

            # Hanya kirim data jika nilainya berubah dari sebelumnya
            if data != last_sent_data:
                OpenCM.write(struct.pack(format_string, *data))
                last_sent_data = list(data) # Update data terakhir
                stdscr.addstr(2, 0, f"➡️  Data Terkirim: {data}")
            else:
                stdscr.addstr(2, 0, f"   Data Stabil: {data}  ")
            
            # Tampilkan kembali pesan bantuan
            stdscr.addstr(0, 0, f"✅ Port OpenCM {port_name} terbuka. Kontrol dengan w/a/s/d. Tekan 'q' untuk keluar.")
            stdscr.refresh()

        except (curses.error, KeyboardInterrupt):
            # Tangani jika ada error curses atau Ctrl+C
            break

    # Kirim perintah berhenti terakhir sebelum keluar
    data[0] = 0
    OpenCM.write(struct.pack(format_string, *data))
    
    # Menutup port saat program selesai
    if OpenCM and OpenCM.is_open:
        OpenCM.close()

# ---- Jalankan program utama menggunakan wrapper curses ----
# Wrapper ini akan memastikan terminal kembali normal meskipun program error
try:
    curses.wrapper(main)
    print("\nProgram berakhir dengan normal. Port ditutup.")
except Exception as e:
    print(f"\nTerjadi error: {e}")