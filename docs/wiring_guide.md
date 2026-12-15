# Hardware Wiring & Pinout Guide

## Pin Mapping Table
| Component | Component Pin | ESP32-CAM Pin | Notes |
| :--- | :--- | :--- | :--- |
| **HC-SR501 PIR Sensor** | VCC | `5V` | Power input |
| **HC-SR501 PIR Sensor** | GND | `GND` | Common ground |
| **HC-SR501 PIR Sensor** | OUT | `GPIO 13` | Digital motion trigger |
| **Active Piezo Buzzer** | Positive (+) | `GPIO 12` | Disconnect during code upload |
| **Active Piezo Buzzer** | Negative (-) | `GND` | Common ground |
| **5mm Red Alarm LED** | Anode (+) | `GPIO 14` | Connect through a `220Ω` resistor |
| **5mm Red Alarm LED** | Cathode (-) | `GND` | Common ground |

## Battery-Free Power Setup
1. Seat the ESP32-CAM onto the **MB USB Programmer Board**.
2. Connect a Micro-USB cable to a standard **5V/1A or 5V/2A smartphone charger** or PC USB port.