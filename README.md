# Final Project Sistem Tertanam

Proyek UAS mata kuliah Sistem Tertanam (Embedded System).

## Anggota Kelompok

| Nama | NRP |
|------|-------|
| Najib Fathir Rizqi  | 5024241088 |
| Yusuf Fadilah Pradana Utama | 5024241025 |

## Struktur Repository

```
Final-Project-Sistem-Tertanam/
├── main.cpp                                      # Kode program utama
├── Laporan_Tugas_FinalProject_SistemTertanam_Alternatif_E.pdf  # Laporan proyek
└── Video FP.mp4                                  # Video demonstrasi
```

## Teknologi & Komponen

| Kode | Jumlah | Komponen | Spesifikasi / Keterangan |
|------|--------|----------|--------------------------|
| U1 | 1 | Mikrokontroler ESP32-S3 | ESP32-S3 DevKitC-1, Arduino-ESP32 Core 3.3.12 |
| U2 | 1 | Sensor Suhu DS18B20 | Antarmuka 1-Wire, resolusi 12-bit (0,0625 °C) |
| D1 | 1 | Layar OLED SSD1306 0,96" | 128×64 piksel, I²C (VDD, GND, SCK, SDA), alamat 0x3C |
| S1 | 1 | Tactile Push Button 4 kaki | Digunakan 2 kaki diagonal sebagai tombol bangun EXT0 |
| R1 | 1 | Resistor 4,7 kΩ | Resistor pull-up jalur DATA (1-Wire) DS18B20 ke 3V3 |
| R2 | 1 | Resistor 10 kΩ | Resistor pull-up eksternal tombol wake-up ke 3V3 |
| P1 | 1 | Breadboard & Kabel Jumper | Media perakitan rangkaian + kabel USB 5 V (catu daya) |

## Foto Rangkaian
### Rangkaian Lengkap
<div align="center">
<img width="400" alt="ESP32 Breadboard Prototyping Setup" src="https://github.com/user-attachments/assets/a016204b-7ed6-4d02-b109-5a0c9c9d1bc1" />
</div>

### Skematik
<div align="center">
<img width="600" alt="ESP32-S3 Sensor Interface Schematic" src="https://github.com/user-attachments/assets/9e59798c-9fe0-4d2d-95cd-938892d9afd2" />
</div>

## Cara Menjalankan

1. Rangkai seperti pada skematik.
2. Buka `main.cpp` menggunakan Arduino IDE / PlatformIO (Arduino-ESP32 Core 3.3.12).
3. Pilih board **ESP32S3 Dev Module** (Tools → Board).
4. Upload ke board.
5. Lihat hasil melalui Serial Monitor (baud rate 115200).

## Video Demonstrasi
<div align="center">
 <video src="https://github.com/user-attachments/assets/e5849def-e048-405f-b4c1-4e1f532ccc6b" width="500" controls></video>
</div>

