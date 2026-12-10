# Temperaturgesteuerte Lüftersteuerung mit ESP32 und DHT11

## Gruppenmitglieder
- Arthur Jost

## Projektbeschreibung
In diesem Projekt wurde eine temperaturgesteuerte Lüfterregelung mit einem ESP32 und einem DHT11-Temperatursensor entwickelt.

Der DHT11 misst die Umgebungstemperatur und übermittelt diese an den ESP32. Ab einer Temperatur von 25 °C wird der Lüfter mit einer PWM-Leistung von 50 % gestartet. Die Lüfterleistung wird anschließend linear erhöht, bis bei 35 °C die maximale Leistung von 100 % erreicht wird.

Die Temperatur wird alle 2 Sekunden ausgelesen. Die zeitliche Steuerung erfolgt über millis(), sodass der Programmablauf nicht durch delay() blockiert wird.

## Funktionsweise
- Unter 25 °C: Lüfter ausgeschaltet
- Ab 25 °C: Lüfter startet mit 50 % Leistung
- Zwischen 25 °C und 35 °C: lineare Erhöhung der Lüfterleistung
- Ab 35 °C: Lüfter läuft mit 100 % Leistung

## Verwendete Komponenten
- ESP32
- DHT11 Temperatursensor
- Lüfter
- Verbindungskabel
- Spannungsversorgung

## Bilder der verwendeten Bauteile

### ESP32
![ESP32](ESP-32.jpg)

### Temperatursensor DHT11
![DHT11](DHT11.jpg)

### Lüfter
![Lüfter](fan.jpg)

## Schaltplan
Der Schaltplan wird im Ordner docs bereitgestellt.

## Video
Das Video der Lüftersteuerung in Aktion wird nachträglich ergänzt. Ist gerade noch zu groß für den Upload.

## Programmcode
Der Arduino-Code befindet sich im Ordner code.

## Verwendete Libraries
- DHT sensor library von Adafruit
- Adafruit Unified Sensor (falls benötigt)

## Datenblätter
Die Datenblätter der verwendeten Komponenten befinden sich im Ordner docs.
