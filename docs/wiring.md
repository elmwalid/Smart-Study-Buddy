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

## Visueel aansluitschema

```mermaid
flowchart LR
    V[Arduino 5V] --- NTC[Thermistor]
    NTC --- A0[Arduino A0]
    A0 --- R1[10k ohm]
    R1 --- G[GND]

    V --- H1[HC-SR04 VCC]
    D3[Arduino D3] --- H2[TRIG]
    D4[Arduino D4] --- H3[ECHO]
    H4[HC-SR04 GND] --- G

    V --- J1[Joystick VCC]
    D5[Arduino D5] --- J2[Joystick SW]
    J3[Joystick GND] --- G

    D8[Arduino D8] --- R2[220 ohm]
    R2 --- LED[Rode LED]
    LED --- G
```
