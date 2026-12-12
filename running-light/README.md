# Running Light

Five red LEDs on a breadboard with a single light running along the row, driven by an Arduino Uno.

## Parts

| Part | Amount |
|---|---|
| Arduino Uno | 1 |
| Red LED | 5 |
| 220 Ω resistor | 5 |
| Jumper wires | 6 |
| Breadboard | 1 |
| USB cable | 1 |

## Wiring

| From | To |
|---|---|
| Pin 12 | 220 Ω resistor 1 |
| 220 Ω resistor 1 | LED 1 long leg (+) |
| Pin 11 | 220 Ω resistor 2 |
| 220 Ω resistor 2 | LED 2 long leg (+) |
| Pin 10 | 220 Ω resistor 3 |
| 220 Ω resistor 3 | LED 3 long leg (+) |
| Pin 9 | 220 Ω resistor 4 |
| 220 Ω resistor 4 | LED 4 long leg (+) |
| Pin 8 | 220 Ω resistor 5 |
| 220 Ω resistor 5 | LED 5 long leg (+) |
| All five LED short legs (−) | GND (via the blue rail) |

```
Pin 12 ──[ 220 Ω ]──▶|──┐
                  LED 1 │
Pin 11 ──[ 220 Ω ]──▶|──┤
                  LED 2 │
Pin 10 ──[ 220 Ω ]──▶|──┼── GND
                  LED 3 │
Pin 9  ──[ 220 Ω ]──▶|──┤
                  LED 4 │
Pin 8  ──[ 220 Ω ]──▶|──┘
                  LED 5
```

Place the LEDs side by side in the order of the pins: LED 1 on pin 12, LED 5 on pin 8.

The resistors protect the LEDs. Without them the LEDs can burn out.

## Sequence

| Step | Pin | Time |
|---|---|---|
| 1 | 12 | 0.1 s |
| 2 | 11 | 0.1 s |
| 3 | 10 | 0.1 s |
| 4 | 9 | 0.1 s |
| 5 | 8 | 0.1 s |

After pin 8 the light starts again at pin 12.

## Code

[running-light.ino](running-light.ino)

A `for` loop counts the pin number down from 12 to 8, so one loop sets up all five pins and one loop runs the light. The first and last pin and the speed are set once as `FIRST_PIN`, `LAST_PIN` and `STEP_MS`. To use other pins, change those lines and the wiring.
