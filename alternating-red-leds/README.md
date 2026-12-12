# Alternating Red LEDs

Two red LEDs on a breadboard that flash alternately, like a railway crossing, driven by an Arduino Uno.

## Parts

| Part | Amount |
|---|---|
| Arduino Uno | 1 |
| Red LED | 2 |
| 220 Ω resistor | 2 |
| Jumper wires | 3 |
| Breadboard | 1 |
| USB cable | 1 |

## Wiring

| From | To |
|---|---|
| Pin 12 | 220 Ω resistor 1 |
| 220 Ω resistor 1 | LED 1 long leg (+) |
| Pin 11 | 220 Ω resistor 2 |
| 220 Ω resistor 2 | LED 2 long leg (+) |
| LED 1 and LED 2 short legs (−) | GND (via the blue rail) |

```
Pin 12 ──[ 220 Ω ]──▶|──┐
                  LED 1 ├── GND
Pin 11 ──[ 220 Ω ]──▶|──┘
                  LED 2
```

The resistors protect the LEDs. Without them the LEDs can burn out.

## Code

[alternating-red-leds.ino](alternating-red-leds.ino)

A `bool` variable remembers which LED is on, and `!` flips it every 500 ms. Pins are set once as `LEFT_LED` and `RIGHT_LED`. To use other pins, change those lines and the wiring.
