# Smart Study Buddy

## 1. Projectbeschrijving

Smart Study Buddy is een slim systeem dat studenten helpt om hun studieomgeving te controleren. Het systeem maakt gebruik van een Arduino UNO, verschillende sensoren en een interactief Node-RED-dashboard.

Het systeem meet de temperatuur en de afstand in realtime. Wanneer een ingestelde grens wordt overschreden, gaat een LED branden als waarschuwing.

## 2. Doel van het project

Het doel is om een slimme en interactieve studieomgeving te creëren waarin de gebruiker zelf instellingen kan aanpassen en meetgegevens kan bekijken.

## 3. Gebruikte materialen

- Arduino UNO
- NTC-thermistor
- HC-SR04 ultrasone afstandssensor
- Joystick met drukknop
- LED
- Weerstanden
- Breadboard
- Verbindingsdraden
- USB-kabel
- MacBook

## 4. Gebruikte technologieën

- Arduino IDE
- C++
- Node-RED
- Node-RED Dashboard 2.0
- Seriële communicatie
- JSON
- GitHub

## 5. Functionaliteiten

- Temperatuur meten in realtime.
- Afstand meten in realtime.
- Ruwe sensorwaarden weergeven.
- Joystickstatus controleren.
- Automatische LED-waarschuwing.
- Maximumtemperatuur aanpassen via een slider.
- Minimumafstand aanpassen via een slider.
- Gemiddelde temperatuur berekenen.
- Aantal waarschuwingen bijhouden.
- Statistieken resetten.
- Afstand weergeven in een grafiek.
- Studiestatus weergeven.

## 6. Aansluitingen Arduino

| Onderdeel | Arduino-pin |
|---|---|
| Thermistor | A0 |
| Ultrasone sensor TRIG | D3 |
| Ultrasone sensor ECHO | D4 |
| Joystick drukknop | D5 |
| LED | D8 |

## 7. Werking van het systeem

De Arduino leest de gegevens van de sensoren en stuurt deze via seriële communicatie naar Node-RED.

Node-RED verwerkt de gegevens en toont deze op het dashboard.

De gebruiker kan via het dashboard de maximumtemperatuur en minimumafstand aanpassen. Deze instellingen worden teruggestuurd naar de Arduino.

De LED gaat branden wanneer:

- De temperatuur hoger is dan de ingestelde maximumtemperatuur.
- De afstand kleiner is dan de ingestelde minimumafstand.
- De joystickknop wordt ingedrukt.

## 8. Dashboard

Het dashboard bestaat uit vier groepen:

- Live sensoren
- Status & statistieken
- Grafieken
- Instellingen

Daarnaast is er een aparte pagina met extra projectinformatie.

## 9. Installatie

1. Download de bestanden van deze repository.
2. Open SmartStudyBuddy.ino in Arduino IDE.
3. Sluit de Arduino UNO aan via USB.
4. Upload de code naar de Arduino.
5. Installeer Node-RED.
6. Installeer de volgende Node-RED-pakketten:
   - node-red-node-serialport
   - @flowfuse/node-red-dashboard
7. Importeer flows-2.json in Node-RED.
8. Selecteer de juiste seriële poort.
9. Stel de baudrate in op 9600.
10. Klik op Deploy.
11. Open het dashboard.

## 10. Screenshots

De screenshots van het dashboard en de Node-RED-flow zijn beschikbaar in de map [images](images/).

## 11. Bestanden

| Bestand | Beschrijving |
|---|---|
| SmartStudyBuddy.ino | Arduino-broncode |
| flows-2.json | Node-RED-flow en dashboard |
| images/ | Foto's en screenshots |
| README.md | Projectdocumentatie |

## 12. Auteur

**Walid Elmahmoudi**

Thomas More Hogeschool

Applied Data Intelligence

Academiejaar 2026-2027

Semesterproject - Smart Study Buddy
