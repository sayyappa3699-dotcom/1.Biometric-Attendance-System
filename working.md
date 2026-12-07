# Working System
1. Enroll each person's fingerprint first using the library example
   (Arduino IDE: File > Examples > Adafruit Fingerprint Sensor Library > enroll). Note the ID given to each person.
2. Upload attendance.ino. The LCD shows "Place finger".
3. When a finger matches a stored template, the LCD shows "Present ID: n", the buzzer beeps once
   and the attendance entry is printed on the Serial Monitor. Unknown fingers give 3 beeps.
