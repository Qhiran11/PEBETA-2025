# recorder.py
from config import JUMLAH_SERVO

class Recorder:
    def __init__(self, file_path):
        self.rekam = False
        self.temp = [0]*JUMLAH_SERVO
        self.threshold = 10
        self.file_path = file_path

    def start(self, nama):
        self.rekam = True
        with open(self.file_path, 'a') as f:
            f.write(f"const word {nama}[][18] = {{\n")

    def stop(self):
        self.rekam = False
        with open(self.file_path, 'rb+') as f:
            f.seek(-3, 2)
            f.truncate()
        with open(self.file_path, 'a') as f:
            f.write("\n};\n\n")

    def process(self, servo):
        if not self.rekam:
            return

        for i in range(JUMLAH_SERVO):
            if abs(servo[i] - self.temp[i]) >= self.threshold:
                self.temp = servo.copy()
                with open(self.file_path, 'a') as f:
                    f.write("  {" + ", ".join(map(str,servo)) + "},\n")
                break
