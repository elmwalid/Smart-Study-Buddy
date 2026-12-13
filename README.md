# Smart Study Buddy

Student: Walid Elmahmoudi
Opleiding: Applied Data Intelligence
School: Thomas More
Vak: Computer Toolkit

## Projectbeschrijving

Smart Study Buddy is een slimme studieomgeving
met Arduino en Node-RED.

Het systeem meet de temperatuur en afstand.
Een rode LED waarschuwt wanneer een grens
wordt overschreden.

## Hardware

- Arduino UNO
- Thermistor
- HC-SR04 afstandssensor
- Joystick met drukknop
- Rode LED
- 220 ohm weerstand
- 10k ohm weerstand
- Breadboard
- Verbindingskabels

## Software

- Arduino IDE
- Node-RED
- FlowFuse Dashboard 2.0
- C++
- JavaScript
- HTML en CSS
- Git en GitHub

## Functionaliteiten

- Live temperatuurmeting
- Live afstandsmeting
- Ruwe analoge waarde (0-1023)
- Omrekening naar graden Celsius
- Joystickstatus
- LED-status
- Temperatuurmeter
- Afstandsmeter
- Bewegend gemiddelde van 20 metingen
- Waarschuwingenteller
- Instelbare waarschuwingsgrenzen
- Twee dashboardpagina's
- Eigen HTML/CSS-template
- Regex-validatie
- Afstandsgrafiek en resetknop (nog te herstellen)

## Seriele communicatie

Arduino communiceert met Node-RED via 9600 baud.

Voorbeeld: 466,21.04,56.59,1,0

- 466: ruwe analoge waarde
- 21.04: temperatuur in Celsius
- 56.59: afstand in centimeter
- 1: joystick losgelaten
- 0: LED uit

Node-RED stuurt ook commando's naar Arduino:

- TEMP:28
- DIST:20

## Installatie

1. Sluit de hardware aan.
2. Upload de Arduino-code.
3. Installeer Node-RED.
4. Installeer node-red-node-serialport.
5. Installeer @flowfuse/node-red-dashboard.
6. Importeer node-red/flows.json.
7. Selecteer de juiste seriele poort.
8. Sluit de Arduino Serial Monitor.
9. Klik op Deploy.

Dashboard:
http://localhost:1880/dashboard/overzicht

## Projectstructuur

- arduino/: Arduino-code
- node-red/: Node-RED-flow
- README.md: Documentatie

## AI-gebruik

ChatGPT werd gebruikt voor begeleiding,
codevoorbeelden, debugging, HTML/CSS
en het opstellen van documentatie.
