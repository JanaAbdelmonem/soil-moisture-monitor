int RED = 9;
int GREEN = 10;
int BLUE = 11;
int BUZZER = 8;

#include <LiquidCrystal.h>
LiquidCrystal lcd(12, 13, 7, 5, 4, 3);

void setup() {
  pinMode(RED, OUTPUT);
  pinMode(GREEN, OUTPUT);
  pinMode(BLUE, OUTPUT);
  pinMode(BUZZER, OUTPUT);
  Serial.begin(9600);
  lcd.begin(16, 2);
  lcd.print("Hello Jana!");
}

void beepAlert() {
  for (int i = 0; i < 3; i++) {
    digitalWrite(BUZZER, HIGH);
    delay(150);
    digitalWrite(BUZZER, LOW);
    delay(150);
  }
}

void loop() {
  int moisture = analogRead(A0);

  int percent = map(moisture, 511, 212, 0, 100);
  percent = constrain(percent, 0, 100);

  Serial.println(percent);

  // reset outputs
  digitalWrite(RED, LOW);
  digitalWrite(GREEN, LOW);
  digitalWrite(BLUE, LOW);
  digitalWrite(BUZZER, LOW);

  if (percent < 30) {
    digitalWrite(RED, HIGH);
    beepAlert();
  }
  else if (percent < 70) {
    digitalWrite(RED, HIGH);
    digitalWrite(GREEN, HIGH);
  }
  else {
    digitalWrite(GREEN, HIGH);
  }

  delay(1000);
}