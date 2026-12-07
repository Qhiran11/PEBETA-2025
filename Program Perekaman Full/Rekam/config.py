from pathlib import Path
import sys

BASE_DIR = Path(getattr(sys, "_MEIPASS", Path(__file__).parent))

ROBOTIS_EXE = BASE_DIR / "ROBOTIS" / "ROBOTIS_OpenCM.exe"
SKETCH_REKAM = BASE_DIR / "PebetaArduino_MulaiRekaman_Body" / "PebetaArduino_MulaiRekaman_Body.ino"
SKETCH_PLAY  = BASE_DIR / "PebetaArduino_CobaHasilRekaman_Body" / "PebetaArduino_CobaHasilRekaman_Body.ino"

BAUDRATE = 9600
JUMLAH_SERVO = 18

WINDOW_TITLE = "Rekam Body Pebeta | IRIS 2025"
