// Kierunkowskazy sekwencyjne ("Audi") - Arduino Uno
// Piny 13..9: prawy kierunek | Piny 8..4: lewy kierunek | Piny 3, 2: przyciski

const int a = 13;
const int b = 12;
const int c = 11;
const int d = 10;
const int e = 9;

const int f = 8;
const int g = 7;
const int h = 6;
const int i = 5;
const int j = 4;

const int guzik_lew = 3;
const int guzik_praw = 2;

const int czasKroku = 80;

void setup() {
  pinMode(guzik_lew, INPUT_PULLUP);
  pinMode(guzik_praw, INPUT_PULLUP);

  pinMode(a, OUTPUT);
  pinMode(b, OUTPUT);
  pinMode(c, OUTPUT);
  pinMode(d, OUTPUT);
  pinMode(e, OUTPUT);

  pinMode(f, OUTPUT);
  pinMode(g, OUTPUT);
  pinMode(h, OUTPUT);
  pinMode(i, OUTPUT);
  pinMode(j, OUTPUT);
}

void loop() {
  // Lewy kierunkowskaz (piny 4..8)
  if (digitalRead(guzik_lew) != HIGH) {
    digitalWrite(j, HIGH);
    delay(czasKroku);
    digitalWrite(i, HIGH);
    delay(czasKroku);
    digitalWrite(h, HIGH);
    delay(czasKroku);
    digitalWrite(g, HIGH);
    delay(czasKroku);
    digitalWrite(f, HIGH);
    delay(czasKroku);

    digitalWrite(j, LOW);
    delay(czasKroku);
    digitalWrite(i, LOW);
    delay(czasKroku);
    digitalWrite(h, LOW);
    delay(czasKroku);
    digitalWrite(g, LOW);
    delay(czasKroku);
    digitalWrite(f, LOW);
    delay(czasKroku);
  }

  // Prawy kierunkowskaz (piny 9..13)
  if (digitalRead(guzik_praw) != HIGH) {
    digitalWrite(e, HIGH);
    delay(czasKroku);
    digitalWrite(d, HIGH);
    delay(czasKroku);
    digitalWrite(c, HIGH);
    delay(czasKroku);
    digitalWrite(b, HIGH);
    delay(czasKroku);
    digitalWrite(a, HIGH);
    delay(czasKroku);

    digitalWrite(e, LOW);
    delay(czasKroku);
    digitalWrite(d, LOW);
    delay(czasKroku);
    digitalWrite(c, LOW);
    delay(czasKroku);
    digitalWrite(b, LOW);
    delay(czasKroku);
    digitalWrite(a, LOW);
    delay(czasKroku);
  }
}
