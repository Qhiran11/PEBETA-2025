---
title: Nama Project Riset Robotika
category: PEBETA # Pilih: PEBETA | RATARO | NANOPA | SCADA | LAINNYA
year: "2026"
authors: Nama Peneliti 1, Nama Peneliti 2
description: Ringkasan singkat 1-2 kalimat yang akan tampil pada kartu katalog website Robotech Tadulako.
tags: [ROS2, Computer Vision, STM32, PCB]
status: published # published | ongoing | archived
version: v1.0.0
cover: ./docs/cover.png # Opsional: path gambar relatif di repo atau URL https
demo_url: "" # Opsional: link video/demo
---

# Nama Project Riset Robotika

> Dokumen `RISET.md` ini dirancang khusus untuk ditampilkan pada portal **Inovasi & Riset UKM Robotech Tadulako** (terpisah dari `README.md` teknis di GitHub).

## 1. Latar Belakang & Tujuan

Jelaskan masalah yang diselesaikan, konteks lomba KRI/riset internal, serta target performa sistem.

## 2. Arsitektur Sistem

| Subsistem | Komponen / Stack | Keterangan |
| :--- | :--- | :--- |
| Kontrol Utama | STM32F4 / Raspberry Pi 5 | Komputasi navigasi & kontrol aktuator |
| Sensor | Depth Camera, IMU 9-Axis, LiDAR | Akuisisi lingkungan real-time |
| Firmware / Software | C++, Python, ROS 2 Humble | Komunikasi node & kinematika |

## 3. Metode & Implementasi

```python
# Contoh cuplikan algoritma inti
def compute_pid(error: float, kp: float, ki: float, kd: float, dt: float) -> float:
    return kp * error
```

## 4. Hasil Pengujian

- [x] Simulasi & validasi desain mekanik / PCB
- [x] Pengujian sensor dan kalibrasi aktuator
- [ ] Uji coba lapangan terintegrasi

## 5. Dokumentasi & Media

![Dokumentasi Robot](./docs/cover.png)

## 6. Tim & Referensi

- **Divisi:** PEBETA / RATARO / NANOPA / SCADA / LAINNYA
- **Laboratorium:** Sekretariat UKM Robotech Tadulako, Universitas Tadulako
