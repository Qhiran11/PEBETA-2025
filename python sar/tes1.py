import keyboard
import serial
import time
import struct

try:
    OpenCM_port = input("Masukkan port OpenCM (misal: COM7): ")
    OpenCM = serial.Serial(OpenCM_port, 115200, timeout=0)
    print(f"Port OpenCM {OpenCM_port} terbuka")
except Exception as e:
    print(f"Error: {e}")
    print(f"Eror: Port OpenCM {OpenCM_port} tidak terbuka")
    OpenCM = False

data = [0, 0, 0, 0, 0]
format_string = '>' + 'h' * 5


while True:
    # if not OpenCM:
    #     new_port = input("Masukkan port OpenCM Yang Baru (misal: COM7): ")
    #     try:
    #         mega = serial.Serial(new_port, 115200, timeout=0)
    #         print(f"Port OpenCM {new_port} terbuka")
    #     except Exception as e:
    #         print(f"Error: {e}")
    #         OpenCM = False

    if keyboard.is_pressed('q'):
        print("Exiting...")
        break 


    if keyboard.is_pressed('w'):
        print("Exiting...")
        try:
            data[0] = 235
            OpenCM.write(struct.pack(format_string, *data ))
            print(f"Kirim data: {data}")
        except ValueError:
            print("Maju")
        except Exception as e:
            print(f"Maju: {e}")
    if keyboard.is_pressed('d'):
        print("Exiting...")
        try:
            data[0] = 79
            OpenCM.write(struct.pack(format_string, *data ))
            print(f"Kirim data: {data}")
        except ValueError:
            print("kanan")
        except Exception as e:
            print(f"kanan: {e}")
        
    if keyboard.is_pressed('s'):
        print("Exiting...")
        try:
            data[0] = 78
            OpenCM.write(struct.pack(format_string, *data ))
            print(f"Kirim data: {data}")
        except ValueError:
            print("mundur")
        except Exception as e:
            print(f"mundur: {e}")
    if keyboard.is_pressed('a'):
        print("Exiting...")
        try:
            data[0] = 80
            OpenCM.write(struct.pack(format_string, *data ))
            print(f"Kirim data: {data}")
        except ValueError:
            print("kiri")
        except Exception as e:
            print(f"kiri: {e}")
    else:
        print("Exiting...")
        try:
            data[0] = 0
            OpenCM.write(struct.pack(format_string, *data ))
            print(f"Kirim data: {data}")
        except ValueError:
            print("kiri")
        except Exception as e:
            print(f"kiri: {e}")



    # try:
    #     kirim = input("Kirim data ke OpenCM (tekan Enter untuk mengirim): ")
    #     kirim_angka = int(kirim)
    #     data[0] = kirim_angka
    #     OpenCM.write(struct.pack(format_string, *data ))
    #     print(f"Kirim data: {data}")
    # except ValueError:
    #     print("Error: Harap masukkan hanya angka.")
    # except Exception as e:
    #     print(f"Error: {e}")
        


