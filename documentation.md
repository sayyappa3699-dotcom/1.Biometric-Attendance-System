# Documentation

## 1. Introduction
Manual attendance is slow and open to proxy marking. This system marks attendance using fingerprints.

## 2. Components
- Arduino Uno: controller
- R307 fingerprint sensor: captures and matches fingerprints
- 16x2 I2C LCD: shows status
- Buzzer: audio feedback

## 3. Working Principle
Sensor captures the fingerprint image, converts it to a template and searches its stored templates.
A match gives the person's ID, which is shown on the LCD and logged on Serial.

## 4. Setup Steps
1. Install Arduino IDE, then the Adafruit Fingerprint Sensor and LiquidCrystal I2C libraries
2. Connect the circuit as per 1-circuit-design/circuit.md
3. Enroll fingerprints with the enroll example
4. Upload attendance.ino and open Serial Monitor (9600)

## 5. Conclusion and Future Scope
Accurate, proxy-free attendance. Future: RTC time stamp, SD card or cloud database, web dashboard.
