# Smart Study Buddy

**Student:** Walid Elmahmoudi  
**Opleiding:** Applied Data Intelligence  
**School:** Thomas More  
**Vak:** Computer Toolkit  
**Gekozen niveau:** Tier 2

## Projectbeschrijving

Smart Study Buddy is een slimme studieomgeving
voor studenten, gemaakt met Arduino en Node-RED.

Het systeem meet de temperatuur en de afstand
tussen de sensor en een voorwerp of gebruiker.

De afstandssensor kan gebruikt worden om studenten
te waarschuwen wanneer ze te dicht bij hun scherm zitten.

Een rode LED geeft een waarschuwing wanneer een
ingestelde grens wordt overschreden.

Via het dashboard kan de gebruiker de metingen
bekijken en de waarschuwingsgrenzen aanpassen.

## Hardware

- Arduino UNO
- NTC-thermistor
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

## Tier 1 checklist

- [x] Creatief projectconcept
- [x] Twee verschillende sensoren
- [x] Fysieke output met LED
- [x] Seriele communicatie
- [x] Regex-validatie
- [x] Live dashboard
- [x] Grafiek en meters
- [x] Twee live statistieken
- [x] Automatische waarschuwingen
- [x] Ruwe analoge waarde en omrekening
- [x] Arduino-code met functies

## Tier 2 checklist

- [x] Drie inputcomponenten
- [ ] Minstens een component niet gebruikt in de les (te bevestigen)
- [x] Twee dashboardbedieningen
- [x] Instelbare waarschuwingsgrenzen
- [x] Bewegend gemiddelde
- [x] Waarschuwingenteller
- [x] Resetknop
- [x] Twee dashboardpagina's
- [x] Eigen HTML/CSS-template

## Live statistieken

### Bewegend gemiddelde

Node-RED berekent het gemiddelde van de laatste
20 temperatuurmetingen.

Dit zorgt voor een stabielere temperatuurwaarde
en vermindert de invloed van kleine schommelingen.

### Waarschuwingenteller

Deze teller registreert hoe vaak een nieuwe
waarschuwing wordt geactiveerd.

Hiermee kan de student zien hoe vaak een
waarschuwingssituatie voorkomt tijdens het studeren.

### Afstandsgrafiek

De grafiek toont hoe de afstand verandert
doorheen de tijd.

### Resetknop

Met de resetknop kunnen de statistieken
opnieuw gestart worden.

## Analoge meting

De thermistor geeft via A0 een ruwe analoge
waarde tussen 0 en 1023.

Arduino gebruikt deze waarde om de weerstand
van de thermistor te berekenen.

Met de Beta-formule wordt de weerstand
omgerekend naar een geschatte temperatuur
in graden Celsius.

## Seriele communicatie

Arduino communiceert met Node-RED via 9600 baud.

Voorbeeld:

466,21.04,56.59,1,0

- 466: ruwe analoge waarde
- 21.04: temperatuur in Celsius
- 56.59: afstand in centimeter
- 1: joystick losgelaten
- 0: LED uit

Node-RED controleert de structuur van de berichten
met Regex en verwerpt ongeldige berichten.

Node-RED stuurt ook commando's naar Arduino:

- TEMP:28
- DIST:20

Hiermee worden de waarschuwingsgrenzen aangepast.

## Installatie

1. Sluit de hardware aan volgens docs/wiring.md.
2. Upload de Arduino-code via Arduino IDE.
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
- docs/: Aansluitschema en foto's
- README.md: Projectdocumentatie

## Projectfoto's

### Hardware

![Hardware](docs/photos/arduino-setup.jpeg)

### Werkend dashboard

![Dashboard](docs/photos/working-dashboard.jpeg)

## Testresultaten

Op 15 december 2026 werden de volgende
functionaliteiten succesvol getest:

- Temperatuurmeter
- Ruwe sensorwaarde
- Afstandsmeter
- Afstandsgrafiek
- Joystick
- Rode LED
- LED-status
- Gemiddelde temperatuur
- Waarschuwingenteller
- Temperatuurslider
- Afstandsslider
- Resetknop
- Studiestatus
- Extra informatie

## Proces en reflectie

Het project werd opgebouwd door eerst de hardware
te testen en daarna de communicatie met Node-RED
en het dashboard te ontwikkelen.

Tijdens de ontwikkeling waren er problemen met
de seriele verbinding en vertraagde dashboardwaarden.

Door de juiste USB-poort te selecteren en de
seriele communicatie te controleren, werd het
systeem opnieuw werkend.

Ook werden verschillende hardwarecomponenten
getest. De uiteindelijke versie gebruikt een LED
als betrouwbare fysieke waarschuwing.

Bij een volgend project zou ik vroeger beginnen
met testen, documenteren en regelmatig committen.

De Git-commits zijn niet voldoende verspreid
over de vereiste drie weken.

## AI-gebruik en bronnen

ChatGPT werd gebruikt voor begeleiding,
codevoorbeelden, debugging, HTML/CSS
en het opstellen van documentatie.

Gebruikte ontwikkeltools zijn Arduino IDE,
Node-RED, Git en GitHub.

