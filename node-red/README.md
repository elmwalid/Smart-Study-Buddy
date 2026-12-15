# Node-RED installatie

## Extra nodes

Installeer via Manage palette:

- node-red-node-serialport
- @flowfuse/node-red-dashboard

## Opstarten

1. Sluit Arduino aan via USB.
2. Sluit Arduino Serial Monitor.
3. Start Node-RED met node-red.
4. Open http://localhost:1880.
5. Importeer flows.json.
6. Selecteer de juiste USB-poort.
7. Stel de baudrate in op 9600.
8. Klik op Deploy.

## Seriele instellingen

- Baudrate: 9600
- Data bits: 8
- Stop bits: 1
- Pariteit: None
- Berichten gescheiden door newline

## Dashboard

http://localhost:1880/dashboard/overzicht

## Problemen oplossen

- Controleer de USB-verbinding.
- Controleer de geselecteerde seriele poort.
- Sluit andere programma's die de poort gebruiken.
- Controleer de ontvangen berichten via Debug.
- Stel na een Arduino-herstart de gewenste
  waarschuwingsgrenzen opnieuw in via de sliders.
