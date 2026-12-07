# error_handler.py
import ctypes, sys

def fatal(msg):
    ctypes.windll.user32.MessageBoxW(
        0,
        msg,
        "IRIS Recorder - Fatal Error",
        0x10
    )
    sys.exit(1)
