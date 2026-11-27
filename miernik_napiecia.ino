// Miernik napięcia na wejściu analogowym A0 - Arduino Uno
#include <Adafruit_LiquidCrystal.h>

Adafruit_LiquidCrystal lcd(0);

int odczytADC = 0;
float napiecie = 0.0;

void setup() {
  pinMode(A0, INPUT);
  Serial.begin(9600);

  lcd.begin(16, 2);
  lcd.print("napiecie (U):");
}

void loop() {
  odczytADC = analogRead(A0);
  napiecie = odczytADC * (5.0 / 1023.0);

  lcd.setCursor(0, 1);
  lcd.print("      ");
  lcd.setCursor(0, 1);
  lcd.print(napiecie, 2);
  lcd.print(" V");

  Serial.println(napiecie, 2);
  delay(200);
}
