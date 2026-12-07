# validator.py
from config import *
from error_handler import fatal

def validate():
    if not ROBOTIS_EXE.exists():
        fatal("ROBOTIS OpenCM IDE tidak ditemukan")

    if not SKETCH_REKAM.exists():
        fatal("File Arduino Rekam tidak ditemukan")

    if not SKETCH_PLAY.exists():
        fatal("File Arduino Play tidak ditemukan")
