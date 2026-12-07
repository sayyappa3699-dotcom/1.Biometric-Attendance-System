#include <Adafruit_Fingerprint.h>
#include <SoftwareSerial.h>
#include <LiquidCrystal_I2C.h>

SoftwareSerial mySerial(2, 3);          // sensor TX -> D2, RX -> D3
Adafruit_Fingerprint finger(&mySerial);
LiquidCrystal_I2C lcd(0x27, 16, 2);
#define BUZZER 8

void beep(int n) {
  for (int i = 0; i < n; i++) { digitalWrite(BUZZER, HIGH); delay(120); digitalWrite(BUZZER, LOW); delay(120); }
}

// returns ID (>0) if matched, 0 if not matched, -1 if no finger
int getID() {
  if (finger.getImage() != FINGERPRINT_OK) return -1;
  if (finger.image2Tz() != FINGERPRINT_OK) return -1;
  if (finger.fingerFastSearch() != FINGERPRINT_OK) return 0;
  return finger.fingerID;
}

void setup() {
  Serial.begin(9600);
  pinMode(BUZZER, OUTPUT);
  lcd.init(); lcd.backlight();
  finger.begin(57600);
  if (!finger.verifyPassword()) { lcd.print("Sensor error"); while (1); }
  lcd.print("Place finger");
}

void loop() {
  int id = getID();
  if (id == -1) return;
  lcd.clear();
  if (id > 0) {
    lcd.print("Present ID: "); lcd.print(id);
    Serial.print("ATTENDANCE,ID,"); Serial.print(id);
    Serial.print(",millis,"); Serial.println(millis());
    beep(1);
  } else {
    lcd.print("Not recognised");
    beep(3);
  }
  delay(2000);
  lcd.clear(); lcd.print("Place finger");
}
