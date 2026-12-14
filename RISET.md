---
title: "PEBETA 2025: Sistem Robot Hexapod SAR 20-DOF, Motion Recorder & Kendali Multi-Modal (KRSRI)"
category: PEBETA
year: "2025"
authors: "Qhiran (Ketua Divisi IRIS 2025), Tim Divisi KRSRI PEBETA & Divisi IRIS Robotech Tadulako"
description: "Pengembangan sistem kendali lokomosi hybrid 20-DOF pada robot hexapod SAR KRSRI (18 servo kaki AX-18A/AX-12A + 2 servo gripper XL-320), dilengkapi perekam gerak modular (IRIS Recorder), kendali gestur tangan MediaPipe Hands, gamepad USB, dan jembatan UDP Wi-Fi."
tags: [OpenCM9.04, Dynamixel, Hexapod, KRSRI, MediaPipe Hands, Motion Capture, SolidWorks, Fusion 360]
status: published
version: v1.0.0
cover: https://res.cloudinary.com/drbivi2n4/image/upload/v1770878697/PEBETA_nviq3h.webp
demo_url: ""
---

# PEBETA 2025: Sistem Robot Hexapod SAR 20-DOF, Motion Recorder & Kendali Multi-Modal (KRSRI)

> Dokumen `RISET.md` ini dirancang khusus untuk ditampilkan pada portal **Inovasi & Riset UKM Robotech Tadulako** (terpisah dari `README.md` teknis di GitHub).

## 1. Latar Belakang & Tujuan

**Kontes Robot SAR Indonesia (KRSRI)** menuntut robot berkaki untuk melintasi lintasan simulasi bencana alam—meliputi lantai miring, puing tidak beraturan, hamparan kerikil, hingga tangga bertingkat—sekaligus melakukan manuver penyelamatan objek korban menggunakan lengan pencapit (*gripper*). Pada siklus riset 2025, tim **Divisi KRSRI (PEBETA)** bersama **Divisi Inovasi dan Riset (IRIS) UKM Robotech Tadulako** mengembangkan perangkat lunak kendali, pemetaan pola langkah (*gait*), dan alat bantu perekaman gerak untuk robot **Hexapod 6 kaki (20-DOF)**.

Tiga tantangan utama yang diselesaikan dalam riset ini meliputi:

1. **Adaptabilitas Pola Langkah Multi-Medan**: Robot membutuhkan beragam *gait* yang stabil dan halus pada medan berbeda (jalan lurus, mundur, geser menyamping, serong, putar di tempat, melintasi puing/turunan, naik tangga menyamping, hingga manuver angkat/dorong korban) dengan sinkronisasi serentak **18 servo kaki** (Protocol 1.0) dan **2 servo gripper** (Protocol 2.0).
2. **Efisiensi Kalibrasi & Perekaman Gerak Kaki**: Penyetelan manual matriks sudut 18 servo kaki secara langsung di kode C/Arduino memakan waktu lama dan menyulitkan eksperimen gerak baru (seperti pose *ready*, langkah rintangan, maupun gerakan sapaan interaktif).
3. **Antarmuka Teleoperasi & Demonstrasi Interaktif**: Dibutuhkan sistem kendali yang fleksibel untuk pengujian cepat di lapangan maupun pameran/edukasi (*GTS*), mulai dari pengenalan gestur tangan berbasis kamera (**MediaPipe Hands**), jembatan jaringan **UDP Wi-Fi** ke aplikasi smartphone Flutter, hingga kontroler **Gamepad USB** dan telemetri serial.

### Tujuan Riset

- Menyempurnakan arsitektur firmware modular OpenCM9.04 + 485EXP (`1 Mbps`) untuk kendali *hybrid* **20-DOF** dengan interpolasi `MotionPagePlay` yang responsif serta protokol perintah terstandarisasi (`1–255` untuk navigasi dan `0–9` untuk mode interaktif).
- Membangun perangkat lunak **IRIS Recorder (Motion Recorder 18-DOF)** berarsitektur modular berbasis Python + OpenCV guna merekam pose fisik robot secara manual menjadi array kode `.ino` siap uji.
- Mengembangkan sistem kendali multi-modal (**MediaPipe Hands** dengan *debounce* temporal dan deteksi kemiringan telapak, **UDP Socket**, dan **Pygame Joystick**) serta mendokumentasikan desain mekanik CAD 3D terintegrasi.

---

## 2. Arsitektur Sistem

| Subsistem | Komponen / Stack | Keterangan |
| :--- | :--- | :--- |
| Kontrol Aktuator Utama | **ROBOTIS OpenCM9.04** + **OpenCM 485EXP** | Bus Dynamixel pada `DXL_BUS_SERIAL3` (`1 Mbps`), pin trigger rintangan (`17, 18, 19`) |
| Aktuator Lokomosi (18-DOF) | **18× Dynamixel AX-18A / AX-12A** (`ID 1–18`) | 6 kaki × 3 DOF (Coxa, Femur, Tibia), Protocol 1.0 (`DXL_PACKET_TYPE1`), reg. posisi `36`, `SyncPage1` (54 byte) |
| Aktuator Evakuasi (2-DOF) | **2× Dynamixel XL-320** (`ID 19–20`) | Mekanisme pencapit (*gripper*) korban, Protocol 2.0 (`DXL_PACKET_TYPE2`), `SyncPage2` (6 byte) |
| Mekanik & Desain CAD 3D | **Fusion 360** (`.f3d`/`.f3z`) & **SolidWorks** (`.SLDPRT`/`.SLDASM`) | Sasis oktagonal, bracket AX-18A/AX-12A, dudukan pencapit (`dudukan capit`, `penahan capit FIX`), serta model integrasi HC-SR04, kamera, dan Jetson Nano |
| Komunikasi & Teleoperasi | `SerialUSB`, `Serial2` Bluetooth (`9600`/`57600 bps`), **UDP Wi-Fi (`port 8888`)** | Streaming CSV perekaman, perintah gestur `0–8`, paket biner gamepad `>5h`, serta sinkronisasi smartphone Flutter |
| Visi & Software PC | **Python 3.10**, OpenCV, **MediaPipe Hands**, Pygame, PySerial | Klasifikasi gestur tangan real-time, IRIS Recorder GUI (`Program Perekaman Full/Rekam`), dan utilitas pemindai ID (`opencmpebeta6_Cari_ID`) |

### Pemetaan 20 Servo Dynamixel (Hexapod + Gripper)

| Bagian Robot | Coxa (Pangkal) | Femur (Paha) | Tibia (Ujung) | Protokol & Bus |
| :--- | :---: | :---: | :---: | :--- |
| **Kaki 1 (Kanan Depan)** | `ID 1` | `ID 7` | `ID 13` | Protocol 1.0 (`SyncPage1`) |
| **Kaki 2 (Kiri Depan)** | `ID 2` | `ID 8` | `ID 14` | Protocol 1.0 (`SyncPage1`) |
| **Kaki 3 (Kanan Tengah)** | `ID 3` | `ID 9` | `ID 15` | Protocol 1.0 (`SyncPage1`) |
| **Kaki 4 (Kiri Tengah)** | `ID 4` | `ID 10` | `ID 16` | Protocol 1.0 (`SyncPage1`) |
| **Kaki 5 (Kanan Belakang)** | `ID 5` | `ID 11` | `ID 17` | Protocol 1.0 (`SyncPage1`) |
| **Kaki 6 (Kiri Belakang)** | `ID 6` | `ID 12` | `ID 18` | Protocol 1.0 (`SyncPage1`) |
| **Lengan Pencapit (Gripper)** | `ID 19` (Angkat/Buka) | `ID 20` (Capit) | — | Protocol 2.0 (`SyncPage2`) |

---

## 3. Metode & Implementasi

### 3.1 Interpolasi Lokomosi Hybrid 20-DOF & Pustaka Gait Multi-Medan

Pada firmware modular (`Arduino/opencmpebeta11_GTS7` & `opencmpebeta11_GTS7_experiment`), seluruh manuver hexapod (maju rata, mundur, geser kiri/kanan, maju rintangan puing/turunan, naik tangga menyamping, putar rintangan, *sodok* korban, dan pose sapaan) disimpan sebagai himpunan *keyframe* 6 fase tripod gait. Setiap transisi dieksekusi dengan `MotionPagePlay()` yang menginterpolasi posisi 20 servo secara bertahap (`wTimeMill / 20` langkah) lalu mengirim `syncWrite` terpisah ke servo kaki (Protocol 1.0) dan gripper (Protocol 2.0):

```cpp
// Cuplikan inti sinkronisasi 18 servo kaki (Protocol 1.0) + 2 gripper (Protocol 2.0)
void MotionPagePlay(word *wGoalPos, word wTimeMill, word wPauseTime) {
  delay(wPauseTime);
  word wNumOfStep = wTimeMill / 20;

  for (word wCount = 0; wCount < wNumOfStep; wCount++) {
    for (int i = 1; i <= 20; i++) {
      if (wGoalPos[i] > PrevGoalPos[i])
        GoalPos[i] = PrevGoalPos[i] + (wGoalPos[i] - PrevGoalPos[i]) * wCount / wNumOfStep;
      else
        GoalPos[i] = PrevGoalPos[i] - (PrevGoalPos[i] - wGoalPos[i]) * wCount / wNumOfStep;
    }

    int idx = 1;
    for (int j = 1; j <= 54; j += 3) SyncPage1[j] = GoalPos[idx++]; // ID 1-18 (AX-18A/12A)
    for (int j = 1; j <= 6;  j += 3) SyncPage2[j] = GoalPos[idx++]; // ID 19-20 (XL-320)

    Dxl.setPacketType(DXL_PACKET_TYPE1);
    Dxll.setPacketType(DXL_PACKET_TYPE2);
    Dxl.syncWrite(30, 2, SyncPage1, 54);
    Dxll.syncWrite(30, 2, SyncPage2, 6);
  }

  for (int i = 1; i <= 20; i++) PrevGoalPos[i] = wGoalPos[i];
}
```

### 3.2 IRIS Recorder — Perekaman Gerak Modular 18-DOF

Modul `Program Perekaman Full/Rekam/` menerapkan arsitektur berbasis *state machine* (`STATE_INIT → STATE_CONNECTING → STATE_RUNNING → STATE_EXIT`) dengan pemisahan tanggung jawab (`app.py`, `config.py`, `recorder.py`, `serial_manager.py`, `robotis_manager.py`, `validator.py`). OpenCM (`PebetaArduino_MulaiRekaman_Body.ino`) memancarkan posisi ke-18 servo kaki dalam format CSV tiap `50 ms` (`9600 bps`). Kelas `Recorder` hanya mencatat frame baru ketika perubahan salah satu sendi memenuhi ambang `abs(servo[i] - temp[i]) >= 10` dan langsung menghasilkan blok array C valid `const word <nama>[][18] = { ... };` pada berkas pemutar uji.

### 3.3 Kendali Gestur Tangan Real-Time (`MediaPipe Hands`) & Teleoperasi

Pada modul `python sar/Media Pipe Control/Hand sign7.py` dan `python sar/Connection Hp ke Python/try 1.py`, sistem mendeteksi 21 landmark tangan melalui **MediaPipe Hands**, menghitung jumlah jari terangkat (`0–5`), dan menambahkan klasifikasi orientasi kemiringan telapak saat 5 jari terbuka menggunakan `atan2(delta_y, delta_x)` untuk membedakan perintah maju (`5`), belok/putar kanan (`7`), dan belok/putar kiri (`8`). Stabilitas perintah dijaga melalui *debounce timer* (`DEBOUNCE_SECONDS = 0.1`):

```python
# Klasifikasi orientasi telapak (High-Five) & filter debounce (Hand sign7.py)
if current_fingers_up == 5:
    wrist = landmarks[mp_hands.HandLandmark.WRIST]
    middle_mcp = landmarks[mp_hands.HandLandmark.MIDDLE_FINGER_MCP]
    angle_deg = math.degrees(math.atan2(wrist.y - middle_mcp.y, middle_mcp.x - wrist.x))

    if 85 < angle_deg < 115:
        current_fingers_up = 5  # Tegak -> Maju
    elif angle_deg <= 85:
        current_fingers_up = 7  # Miring Kanan -> Putar Kanan
    else:
        current_fingers_up = 8  # Miring Kiri -> Putar Kiri

if current_fingers_up != pose_to_confirm:
    pose_to_confirm, pose_timer_start = current_fingers_up, time.time()
elif (time.time() - pose_timer_start > DEBOUNCE_SECONDS) and pose_to_confirm != temp_fingers_up_sent:
    if 0 <= pose_to_confirm <= 8:
        ser.write(f"{pose_to_confirm}\n".encode("utf-8"))
        temp_fingers_up_sent = pose_to_confirm
```

Selain serial langsung ke OpenCM (`SerialUSB` / Bluetooth `9600 bps`), perintah gestur yang sama juga telah diuji pengiriman nirkabelnya via **UDP Socket (`port 8888`)** menuju aplikasi pendamping di smartphone (Flutter), serta didukung alternatif kontrol manual **Gamepad USB** (`tes3 Stick USB.py`, paket biner `>5h` @ `57600 bps`) dan **Telemetri Keyboard** (`tes_sar_telemetry1.py`).

---

## 4. Hasil Pengujian

- [x] **Desain Mekanik & CAD 3D**: Pemodelan penuh sasis hexapod, dudukan servo AX-18A/AX-12A, serta mekanisme pencapit korban selesai dirancang pada Fusion 360 dan SolidWorks (`3D design/`).
- [x] **Pemindaian ID & Kalibrasi 20 Servo Hybrid**: Utilitas pemindai bus (`opencmpebeta6_Cari_ID.ino`) dan sinkronisasi simultan 18 servo kaki Protocol 1.0 + 2 servo gripper Protocol 2.0 pada `OpenCM 485EXP` (`1 Mbps`) berjalan stabil.
- [x] **Pengujian Lokomosi Multi-Medan di Arena KRSRI**: Robot fisik berhasil diuji melintasi puing kayu, hamparan kerikil, dan rintangan tangga menggunakan pola langkah `opencmpebeta2..11_GTS7` (maju rintangan, turunan, naik tangga menyamping, putar rintangan, dan manuver gripper).
- [x] **Pengujian IRIS Recorder (Motion Recorder 18-DOF)**: Perekaman sudut servo real-time dengan ambang `Δ ≥ 10` dan antarmuka pemilihan COM berbasis tombol OpenCV berhasil menghasilkan array frame `.ino` otomatis.
- [x] **Pengujian Kendali Gestur & Multi-Modal**: Deteksi gestur `0–8` menggunakan MediaPipe Hands (`Hand sign1..7.py`), kendali Gamepad USB (`tes3 Stick USB.py`), dan pengiriman paket UDP ke smartphone (`try 1.py`) berhasil menggerakkan perintah dasar (`ready`, `majuPelan2`, `putarkanan`, `putarkiri`, dan `sapa_orang`) pada firmware `opencmpebeta11_GTS7`.
- [ ] **Navigasi Otonom Penuh Berbasis Visi & Kinematika Invers (IK)**: Integrasi *inverse kinematics* real-time dan deteksi korban/rintangan otomatis pada *onboard computer* (NVIDIA Jetson Nano) untuk misi SAR otonom menyeluruh *(pengembangan lanjutan)*.

### Catatan Evaluasi Teknis

- **Refaktorisasi Struktur Array Firmware**: Pada iterasi eksperimen terbaru (`opencmpebeta11_GTS7_experiment`), indeks *dummy* `0` yang sebelumnya dipakai pada array `id[21]` dan `step[21]` telah dihilangkan menjadi pengindeksan 0-based yang bersih (`id[20]`, `step[20]`, `ready1[18]`) sehingga lebih mudah dipelihara dan diintegrasikan dengan generator kode Python.
- **Modularisasi Perangkat Lunak Perekam**: Pemisahan aplikasi perekam ke dalam paket `Program Perekaman Full/Rekam/` (berbasis `pathlib` dan *state machine*) menghilangkan ketergantungan path absolut lokal dan mempermudah pengemasan aplikasi lintas perangkat.

---

## 5. Dokumentasi & Media

![Identitas PEBETA 2025 — Robot Hexapod SAR ROBOTECH Tadulako](https://res.cloudinary.com/drbivi2n4/image/upload/v1770878697/PEBETA_nviq3h.webp)

![Dokumentasi Tim & Robot ROBOTECH Tadulako 2025](https://res.cloudinary.com/drbivi2n4/image/upload/v1769842496/20250603_094721_aoayg3.png)

![Logo Resmi PEBETA KRSRI](./PEBETA.png)

**Arsip Aset Lokal Pendukung (di luar indeks ringan Git / `.gitignore`):**
- **Dokumentasi Foto & Video Pengujian Arena KRSRI**: tersimpan pada direktori lokal `picture/` (termasuk pengujian arena puing, kerikil, dan tangga `VID20250629210105.mp4` & `VID20251108140031.mp4`).
- **Model CAD 3D Lengkap**: tersimpan pada direktori lokal `3D design/` (`BADAN SAR new.f3z`, `penahan capit FIX.f3z`, `dudukan ax18 fix.f3d`, dan assembly SolidWorks `Full Bot/krsri-sar-hexapod-1.snapshot.2/`).

---

## 6. Tim & Referensi

- **Divisi:** PEBETA (KRSRI) & Divisi Inovasi dan Riset (IRIS)
- **Tim Peneliti:** Qhiran *(Ketua Divisi IRIS 2025)* bersama Tim Divisi KRSRI PEBETA & Divisi IRIS UKM Robotech Tadulako
- **Laboratorium:** Sekretariat UKM Robotech Tadulako, Universitas Tadulako, Palu
- **Repositori Proyek:** [`Qhiran11/PEBETA-2025`](https://github.com/Qhiran11/PEBETA-2025) · [`readme.md`](./readme.md)
- **Referensi Teknis:**
  - ROBOTIS e-Manual — *OpenCM9.04, OpenCM 485EXP, Dynamixel AX-18A / AX-12A (Protocol 1.0) & XL-320 (Protocol 2.0)*
  - Google AI Edge — *MediaPipe Hands Landmarker (21-Point Hand Keypoint Tracking)*
  - Pedoman Kontes Robot Indonesia (KRI) — Divisi Kontes Robot SAR Indonesia (KRSRI)
