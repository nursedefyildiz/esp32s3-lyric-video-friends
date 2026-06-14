# 🎬 ESP32-S3 Lyric Video Sync Engine 

[English] A hardware-based lyric video player that delivers precise, millisecond-accurate text and RGB animations synced with music, compiled using **PlatformIO** and **C++** on an **ESP32-S3** microcontroller.

[Türkçe] **ESP32-S3** mikrodenetleyici üzerinde **PlatformIO** ve **C++** kullanılarak geliştirilmiş; müzikle milisaniyelik hassasiyette senkronize akan, donanım tabanlı bir şarkı sözü ve RGB animasyon oynatıcı projesidir.

> 🎬 **Note / Not:** All transition timings were calculated directly in frame formats using CapCut timeline logs to ensure perfect synchronization. / Tüm geçiş zamanlamaları, kusursuz senkronizasyon için doğrudan CapCut zaman çizelgesi (timeline) kare (frame) verileri kullanılarak hesaplanmıştır.

---

## 🛠️ Hardware Requirements & Pinout / Donanım Gereksinimleri ve Bağlantılar

### 🔌 Component List / Malzeme Listesi
- **Microcontroller:** ESP32-S3 DevKitC-1 (8MB Flash, No PSRAM)
- **Display:** ILI9341 TFT LCD (320x240, SPI)
- **LED:** On-board / External WS2812B NeoPixel (1 Unit)

### 📌 SPI Connection Diagram / Ekran & LED Bağlantı Şeması
To prevent screen tearing and achieve maximum refresh rates, hardware SPI pins are mapped as follows in `src/Constants.h`: / Ekran yırtılmasını önlemek ve maksimum yenileme hızına ulaşmak için donanımsal SPI pinleri `src/Constants.h` içinde şu şekilde eşlenmiştir:

| ILI9341 Display Pin | ESP32-S3 Pin | Description / Açıklama |
| :--- | :--- | :--- |
| **VCC** | 3V3 / 5V | Power Supply / Güç Kaynağı |
| **GND** | GND | Ground / Toprak |
| **CS** | GPIO 10 | Chip Select |
| **RST (RESET)** | GPIO 14 | Reset Pin |
| **DC (RS)** | GPIO 13 | Data / Command Select |
| **SDI (MOSI)** | GPIO 11 | Hardware SPI MOSI |
| **SCK (CLK)** | GPIO 12 | Hardware SPI Clock |
| **LED** | 3V3 | Display Backlight / Ekran Arka Işığı |
| --- | --- | --- |
| **NeoPixel DI** | GPIO 48 (or Custom) | WS2812B Data Input / LED Veri Pini |

---

## 🚀 Features / Öne Çıkan Özellikler

### 🇬🇧 English
- **Frame-Accurate Synchronization:** Converts CapCut "Seconds:Frames" logs directly into hardware-level timeline checkpoints.
- **Fixed-Grid Text Rendering:** Bypasses standard relative printing layout; uses an absolute XY grid to lock text positions and eliminate high-speed font jitter or pixel alignment issues.
- **Dynamic RGB Pulse:** Real-time single-pixel NeoPixel pulsing perfectly color-matched with the structural screen background states.

### 🇹🇷 Türkçe
- **Kare Hassasiyetinde Senkronizasyon:** CapCut zaman çizgisindeki "Saniye:Kare" loglarını doğrudan donanım seviyesinde milisaniyelik kontrol noktalarına dönüştürür.
- **Sabit Izgara Metin Yerleşimi:** Standart kayan yazı yapısını devre dışı bırakır; yüksek hızlı geçişlerde harflerin sağa sola kaymasını ve titremesini önlemek için mutlak XY koordinat kilitlemesi uygular.
- **Dinamik RGB Nabız Efekti:** Ekranda değişen estetik pastel arka plan renkleriyle donanımsal olarak birebir renk eşleşmesi yapan gerçek zamanlı NeoPixel animasyonu.

---

## 📂 Project Structure / Proje Yapısı
```text
├── platformio.ini          # Project environments and dependency graph
└── src
    ├── main.cpp            # Main rendering routine & timeline matrix
    └── Constants.h         # Hardware pin definitions
