# serial_manager.py
import serial, serial.tools.list_ports
from error_handler import fatal

def pilih_com():
    ports = list(serial.tools.list_ports.comports())
    if not ports:
        fatal("Tidak ada perangkat COM terdeteksi")

    print("Pilih COM:")
    for i,p in enumerate(ports):
        print(f"{i+1}. {p.device} - {p.description}")

    try:
        idx = int(input("> ")) - 1
        return ports[idx].device
    except:
        fatal("Input COM tidak valid")

def open_serial(port, baud):
    try:
        return serial.Serial(port, baud, timeout=0.05)
    except:
        fatal(f"Gagal membuka {port}")
