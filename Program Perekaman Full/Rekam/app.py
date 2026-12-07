import cv2 as c
import numpy as np
import time
import keyboard as kb

from config import *
from validator import validate
from serial_manager import open_serial
from robotis_manager import open_ide
from recorder import Recorder
from . import canvas as cnvs

import serial.tools.list_ports

# =========================
# APP STATE
# =========================
STATE_INIT = 0
STATE_CONNECTING = 1
STATE_RUNNING = 2
STATE_EXIT = 3

state = STATE_INIT

# =========================
# GLOBAL
# =========================
selected_com_index = 0
ser = None
recorder = Recorder(SKETCH_PLAY)

WINDOW_NAME = "IRIS Recorder"

# =========================
# BUTTON CLASS
# =========================
class Button:
    def __init__(self, x, y, w, h, text):
        self.x, self.y, self.w, self.h = x, y, w, h
        self.text = text

    def draw(self, canvas):
        c.rectangle(canvas, (self.x, self.y), (self.x+self.w, self.y+self.h), (0,255,0), 2)
        c.putText(canvas, self.text, (self.x+10, self.y+35),
                  c.FONT_HERSHEY_SIMPLEX, 0.7, (0,255,0), 2)

    def hit(self, mx, my):
        return self.x < mx < self.x+self.w and self.y < my < self.y+self.h


# =========================
# BUTTONS
# =========================
btn_run    = Button(50, 260, 220, 50, "RUN")
btn_upload = Button(50, 330, 220, 50, "UPLOAD SKETCH")
btn_next   = Button(50, 190, 220, 40, "NEXT COM")

# =========================
# MOUSE CALLBACK
# =========================
def mouse_event(event, x, y, flags, param):
    global state, selected_com_index

    if event == c.EVENT_LBUTTONDOWN:
        if state == STATE_INIT:
            if btn_next.hit(x, y):
                selected_com_index = (selected_com_index + 1) % len(com_list)

            elif btn_upload.hit(x, y):
                open_ide(SKETCH_REKAM)

            elif btn_run.hit(x, y):
                state = STATE_CONNECTING


# =========================
# INIT
# =========================
validate()

ports = list(serial.tools.list_ports.comports())
if not ports:
    raise SystemExit("Tidak ada COM terdeteksi")

com_list = [p.device for p in ports]

c.namedWindow(WINDOW_NAME)
c.setMouseCallback(WINDOW_NAME, mouse_event)

# =========================
# MAIN LOOP
# =========================
while state != STATE_EXIT:
    canvas = np.zeros((600, 1200, 3), dtype=np.uint8)

    # =========================
    # INIT UI
    # =========================
    if state == STATE_INIT:
        c.putText(canvas, "SETUP AWAL", (50, 50),
                  c.FONT_HERSHEY_SIMPLEX, 1, (0,255,255), 2)

        c.putText(canvas, "COM TERPILIH:", (50, 120),
                  c.FONT_HERSHEY_SIMPLEX, 0.7, (255,255,255), 1)

        c.rectangle(canvas, (50, 140), (270, 180), (255,255,255), 1)
        c.putText(canvas, com_list[selected_com_index],
                  (60, 170), c.FONT_HERSHEY_SIMPLEX, 0.7, (0,255,0), 2)

        c.putText(canvas,
                  "- Upload sketch sebelum RUN\n- Pilih COM yang benar\n- Klik RUN untuk mulai",
                  (350, 140),
                  c.FONT_HERSHEY_SIMPLEX, 0.6, (200,200,200), 1)

        btn_next.draw(canvas)
        btn_upload.draw(canvas)
        btn_run.draw(canvas)

    # =========================
    # CONNECTING
    # =========================
    elif state == STATE_CONNECTING:
        c.putText(canvas, "MENGHUBUNGKAN SERIAL...",
                  (400, 300), c.FONT_HERSHEY_SIMPLEX, 1, (0,255,255), 2)
        c.imshow(WINDOW_NAME, canvas)
        c.waitKey(1)

        ser = open_serial(com_list[selected_com_index], BAUDRATE)

        cnvs.IRIS()  # ASCII ke CMD
        print(f"[INFO] Terhubung ke {com_list[selected_com_index]}")

        state = STATE_RUNNING
        time.sleep(0.5)

    # =========================
    # RUNNING
    # =========================
    elif state == STATE_RUNNING:
        line = ser.readline().decode(errors="ignore")
        parts = line.strip().split(",")
        cnvs.gambarLogo(canvas)
        if len(parts) == JUMLAH_SERVO:
            try:
                servo = list(map(int, parts))
                print(servo)  # tetap ke CMD
                cnvs.instruksi_cv(canvas, servo, JUMLAH_SERVO)
                recorder.process(servo)
            except:
                pass

        # keyboard control
        if kb.is_pressed('z') and not recorder.rekam:
            recorder.start("FRAME_AUTO")

        if kb.is_pressed('x') and recorder.rekam:
            recorder.stop()

    # =========================
    # DISPLAY
    # =========================
    
    c.imshow(WINDOW_NAME, canvas)

    if c.waitKey(1) & 0xFF == ord('q'):
        state = STATE_EXIT

# =========================
# CLEAN EXIT
# =========================
if ser:
    ser.close()

c.destroyAllWindows()
print("Program dihentikan dengan aman.")
