// Wyświetlacz LCD 16x2 - własne znaki 5x8 (statek + ogień)
#include <LiquidCrystal.h>

// Piny RS, E, D4, D5, D6, D7
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

byte ogien1[8] = {
  B00000,
  B00000,
  B11101,
  B01111,
  B10110,
  B00111,
  B00000,
  B00000
};

byte ogiendol[8] = {
  B00000,
  B00000,
  B00011,
  B01011,
  B11010,
  B01111,
  B00000,
  B00000
};

byte awing1[8] = {
  B00000,
  B00110,
  B00111,
  B00111,
  B11111,
  B11111,
  B00111,
  B00111
};

byte awing2[8] = {
  B00000,
  B00000,
  B11111,
  B11111,
  B11110,
  B11110,
  B11110,
  B11111
};

byte awing3[8] = {
  B00000,
  B00000,
  B11000,
  B11000,
  B00000,
  B00000,
  B00000,
  B11110
};

byte awingdol1[8] = {
  B00111,
  B00111,
  B11111,
  B11111,
  B00111,
  B00111,
  B00110,
  B00000
};

byte awingdol2[8] = {
  B11111,
  B11110,
  B11110,
  B11110,
  B11111,
  B11111,
  B00000,
  B00000
};

byte awingdol3[8] = {
  B11110,
  B00000,
  B00000,
  B00000,
  B11000,
  B11000,
  B00000,
  B00000
};

void setup() {
  lcd.createChar(0, ogien1);
  lcd.createChar(1, ogiendol);
  lcd.createChar(2, awing1);
  lcd.createChar(3, awing2);
  lcd.createChar(4, awing3);
  lcd.createChar(5, awingdol1);
  lcd.createChar(6, awingdol2);
  lcd.createChar(7, awingdol3);

  lcd.begin(16, 2);

  // Górny wiersz
  lcd.setCursor(0, 0);
  lcd.write(byte(0));
  lcd.write(byte(2));
  lcd.write(byte(3));
  lcd.write(byte(4));

  // Dolny wiersz
  lcd.setCursor(0, 1);
  lcd.write(byte(1));
  lcd.write(byte(5));
  lcd.write(byte(6));
  lcd.write(byte(7));
}

void loop() {
  delay(500);
  lcd.scrollDisplayRight();
}
