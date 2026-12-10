#include <DHT.h>

#define DHTPIN 17
#define DHTTYPE DHT11

#define LUEFTER_PIN 14

DHT dht(DHTPIN, DHTTYPE);

unsigned long letzteMessung = 0;
const unsigned long messIntervall = 2000;

void setup() {
  Serial.begin(9600);
  dht.begin();

  pinMode(LUEFTER_PIN, OUTPUT);

  Serial.println("DHT11 Temperaturmessung gestartet");
}

void loop() {

  // Alle 2 Sekunden messen, ohne delay()
  if (millis() - letzteMessung >= messIntervall) {
    letzteMessung = millis();

    float temperatur = dht.readTemperature();

    if (isnan(temperatur)) {
      Serial.println("Fehler beim Auslesen des DHT11!");
    } 
    else {

      int luefterPWM = 0;

      // Ab 25 Grad linear von 50% auf 100%
      if (temperatur >= 25) {
        luefterPWM = map(
          constrain(temperatur, 25, 35),
          25, 35,
          128, 255
        );
      }

      analogWrite(LUEFTER_PIN, luefterPWM);

      // Lüfterleistung in Prozent berechnen
      int luefterProzent = map(luefterPWM, 0, 255, 0, 100);

      Serial.print("Temperatur: ");
      Serial.print(temperatur);
      Serial.print(" °C | PWM: ");
      Serial.print(luefterPWM);
      Serial.print(" | Luefter: ");
      Serial.print(luefterProzent);
      Serial.println(" %");
    }
  }
}
