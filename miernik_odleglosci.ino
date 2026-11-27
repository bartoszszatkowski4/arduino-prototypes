// Miernik odległości (czujnik ultradźwiękowy) + LCD I2C - Arduino Uno
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#define trig 3
#define echo 2

LiquidCrystal_I2C lcd(0x3f, 16, 2);

long pomiar = 0;
int dystans = 0;

void setup() {
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
  digitalWrite(trig, LOW);

  lcd.init();
  lcd.backlight();
  lcd.setCursor(0, 0);
  lcd.print("Odleglosc:");
}

void loop() {
  digitalWrite(trig, LOW);
  delayMicroseconds(2);
  digitalWrite(trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig, LOW);

  pomiar = pulseIn(echo, HIGH);
  dystans = (pomiar / 2) * 0.0343;

  lcd.setCursor(0, 1);
  lcd.print("                ");
  lcd.setCursor(0, 1);
  lcd.print(dystans);
  lcd.print(" cm");

  delay(300);
}
