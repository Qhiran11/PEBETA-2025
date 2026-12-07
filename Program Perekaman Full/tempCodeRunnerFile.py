try:
#     print(f"Mencoba terhubung ke {OPENCM_PORT}...")
#     time.sleep(0.2)
#     ser_nano = serial.Serial(OPENCM_PORT, 9600, timeout=0.1)
#     print("Terhubung. Menunggu data...")
# except serial.SerialException as e:
#     print(f"[FATAL] Gagal terhubung ke port serial: {e}")
#     OPENCM_PORT = cek_com_ports()
#     ser_nano = serial.Serial(OPENCM_PORT, 9600, timeout=0.1)