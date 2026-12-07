from enum import Enum

class AppState(Enum):
    INIT = 0
    CONNECTING = 1
    RUNNING = 2
    EXIT = 3
