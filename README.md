# 🐾 Edge AI Animal Detection & Alarm System

A low-cost, standalone prototype built with an **ESP32-CAM**, an **HC-SR501 PIR motion sensor**, and **Edge Impulse (FOMO)** machine learning to recognize target animals and trigger an audible and visual alarm.

## 📸 Prototype & System Architecture
![System Architecture](images/system_architecture.png)
![Prototype Enclosure](images/prototype_box.jpg)

## 📂 Project Structure
```text
Animal-Detection-Alarm-System/
├── firmware/
│   ├── main_animal_alarm/
│   │   ├── main_animal_alarm.ino   # Main Edge AI + PIR + Alarm firmware
│   │   └── camera_pins.h           # ESP32-CAM & peripheral pin mappings
│   └── hardware_test/
│       └── hardware_test.ino       # Standalone PIR, buzzer & LED test
├── model/
│   └── edge_impulse_library_here.txt
├── docs/
│   └── wiring_guide.md             # Detailed pinout and power setup
├── images/
│   ├── system_architecture.png
│   └── prototype_box.jpg
└── README.md
```

## 🚀 Quick Start
1. Follow [docs/wiring_guide.md](docs/wiring_guide.md) to connect the PIR sensor, buzzer, and LED.
2. Upload `firmware/hardware_test/hardware_test.ino` to test the sensors first.
3. Export your trained Edge Impulse FOMO model as an Arduino Library (`.zip`), import it into Arduino IDE, and upload `firmware/main_animal_alarm/main_animal_alarm.ino`.