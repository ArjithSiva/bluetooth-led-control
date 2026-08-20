# 05 — Bluetooth LED Control

Control an LED from your phone over Bluetooth. Send `1` to turn it on, `0` to turn it off,
using any generic "Bluetooth Terminal" app (e.g. "Serial Bluetooth Terminal" on Android).

## Parts used
- Arduino Uno R3
- HC-05 (or HC-06) Bluetooth module
- 5mm LED (+ 220Ω resistor if available)

## Libraries
- `SoftwareSerial` (built into Arduino IDE)

## Wiring

> ⚠️ HC-05 TX outputs 3.3V logic but Arduino Uno's RX pin tolerates it fine. The reverse
> direction (Arduino TX → HC-05 RX) is 5V and technically out of spec for the HC-05 RX pin —
> for a quick prototype most people wire it directly and it works, but for long-term safety
> use a voltage divider (1kΩ + 2kΩ resistors) on that one wire. This project wires it directly
> for simplicity, matching most beginner tutorials.

| HC-05 | Arduino Uno |
|---|---|
| VCC | 5V |
| GND | GND |
| TXD | D2 (Arduino RX, via SoftwareSerial) |
| RXD | D3 (Arduino TX, via SoftwareSerial) — ideally through a voltage divider |

| LED | Arduino Uno |
|---|---|
| Anode | D13 (through resistor if available) |
| Cathode | GND |

## How it works
We use `SoftwareSerial` on pins 2/3 to talk to the HC-05 so the hardware Serial (pin 0/1)
stays free for USB debugging. The HC-05 defaults to 9600 baud and pairing PIN `1234` or
`0000`. Pair your phone with it first (Bluetooth settings → find "HC-05"), then open a
Bluetooth terminal app, connect, and send `1`/`0`.

## Upload
Select Board: "Arduino Uno", upload with the HC-05 momentarily disconnected from RX/TX
(having it connected during upload can interfere with the USB serial). Reconnect after
uploading.
