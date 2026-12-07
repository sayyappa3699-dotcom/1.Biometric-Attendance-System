# Circuit / Design

Components: Arduino Uno, R307 fingerprint sensor, 16x2 I2C LCD, buzzer, 5V supply

## Connections
R307 VCC (red)   -> 5V
R307 GND (black) -> GND
R307 TX (green)  -> D2
R307 RX (white)  -> D3
LCD  VCC -> 5V | GND -> GND | SDA -> A4 | SCL -> A5
Buzzer + -> D8 | - -> GND

## Block diagram
[Fingerprint sensor] --> [Arduino Uno] --> [LCD display]
                              |--> [Buzzer]
                              +--> [Serial / PC attendance log]

Add your circuit screenshot here as circuit.png
