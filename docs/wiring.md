# Smart Study Buddy - Aansluitschema

## Thermistor

5V --- Thermistor --- A0 --- 10k ohm --- GND

## HC-SR04 afstandssensor

| Sensor | Arduino UNO |
|---|---|
| VCC | 5V |
| TRIG | D3 |
| ECHO | D4 |
| GND | GND |

## Joystick

| Joystick | Arduino UNO |
|---|---|
| VCC | 5V |
| GND | GND |
| SW | D5 |
| VRx | Niet aangesloten |
| VRy | Niet aangesloten |

## Rode LED

D8 --- 220 ohm --- LED --- GND

## Communicatie

Arduino UNO <-- USB --> MacBook
MacBook <-- Serial 9600 baud --> Node-RED
Node-RED <--> Dashboard
