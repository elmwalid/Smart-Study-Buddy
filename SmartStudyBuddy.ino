#include <math.h>

// Aansluitingen
const int thermistor = A0;
const int trig = 3;
const int echo = 4;
const int joystick = 5;
const int led = 8;

// Instelbare grenzen
float maxTemperatuur = 28;
float minAfstand = 20;

String commando = "";

// Setup
void setup() {
  Serial.begin(9600);

  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
  pinMode(joystick, INPUT_PULLUP);
  pinMode(led, OUTPUT);

  digitalWrite(led, LOW);
}

// Temperatuur berekenen
float berekenTemperatuur(int raw) {
  if (raw <= 0 || raw >= 1023) {
    return NAN;
  }

  float weerstand = 10000.0 * (1023.0 / raw - 1.0);

  float temperatuur = 1.0 /
    (1.0 / 298.15 + log(weerstand / 10000.0) / 3950.0);

  return temperatuur - 273.15;
}

// Afstand meten
float meetAfstand() {
  digitalWrite(trig, LOW);
  delayMicroseconds(2);

  digitalWrite(trig, HIGH);
  delayMicroseconds(10);

  digitalWrite(trig, LOW);

  long duur = pulseIn(echo, HIGH, 30000);

  if (duur == 0) {
    return -1;
  }

  return duur * 0.0343 / 2.0;
}

// Commando's van Node-RED ontvangen
void ontvangCommando() {
  while (Serial.available() > 0) {
    char teken = Serial.read();

    if (teken == '\n') {
      commando.trim();

      if (commando.startsWith("TEMP:")) {
        float waarde = commando.substring(5).toFloat();

        if (waarde >= 15 && waarde <= 40) {
          maxTemperatuur = waarde;
        }
      }

      if (commando.startsWith("DIST:")) {
        float waarde = commando.substring(5).toFloat();

        if (waarde >= 5 && waarde <= 60) {
          minAfstand = waarde;
        }
      }

      commando = "";
    }
    else {
      commando += teken;

      if (commando.length() > 40) {
        commando = "";
      }
    }
  }
}

// Hoofdprogramma
void loop() {
  ontvangCommando();

  int raw = analogRead(thermistor);
  float temperatuur = berekenTemperatuur(raw);
  float afstand = meetAfstand();
  int knop = digitalRead(joystick);

  bool waarschuwing = false;

  if (!isnan(temperatuur) &&
      temperatuur > maxTemperatuur) {
    waarschuwing = true;
  }

  if (afstand > 0 && afstand < minAfstand) {
    waarschuwing = true;
  }

  if (knop == LOW) {
    waarschuwing = true;
  }

  digitalWrite(led, waarschuwing ? HIGH : LOW);

  // Gegevens naar Node-RED sturen
  Serial.print(raw);
  Serial.print(",");

  Serial.print(temperatuur, 2);
  Serial.print(",");

  Serial.print(afstand, 2);
  Serial.print(",");

  Serial.print(knop);
  Serial.print(",");

  Serial.println(waarschuwing ? 1 : 0);

  delay(100);
}