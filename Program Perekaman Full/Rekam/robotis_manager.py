# robotis_manager.py
import subprocess, os, signal, time
from config import ROBOTIS_EXE
from config import SKETCH_REKAM
from error_handler import fatal

def upload_sketch_rekam():
    open_ide(SKETCH_REKAM)

def open_ide(sketch):
    if not ROBOTIS_EXE.exists():
        fatal("ROBOTIS IDE tidak ditemukan")

    subprocess.Popen([str(ROBOTIS_EXE), str(sketch)])
    time.sleep(3)
