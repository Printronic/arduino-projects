# Scanner Light

Six red LEDs on a breadboard with a single light running back and forth along the row, driven by an Arduino Uno.

## Parts

| Part | Amount |
|---|---|
| Arduino Uno | 1 |
| Red LED | 6 |
| 220 Ω resistor | 6 |
| Jumper wires | 7 |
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
| Pin 7 | 220 Ω resistor 6 |
| 220 Ω resistor 6 | LED 6 long leg (+) |
| All six LED short legs (−) | GND (via the blue rail) |

```
Pin 12 ──[ 220 Ω ]──▶|──┐
                  LED 1 │
Pin 11 ──[ 220 Ω ]──▶|──┤
                  LED 2 │
Pin 10 ──[ 220 Ω ]──▶|──┤
                  LED 3 │
Pin 9  ──[ 220 Ω ]──▶|──┼── GND
                  LED 4 │
Pin 8  ──[ 220 Ω ]──▶|──┤
                  LED 5 │
Pin 7  ──[ 220 Ω ]──▶|──┘
                  LED 6
```

Place the LEDs side by side in the order of the pins: LED 1 on pin 12, LED 6 on pin 7.

The resistors protect the LEDs. Without them the LEDs can burn out.

## Sequence

| Step | Pin | Time |
|---|---|---|
| 1 | 12 | 0.1 s |
| 2 | 11 | 0.1 s |
| 3 | 10 | 0.1 s |
| 4 | 9 | 0.1 s |
| 5 | 8 | 0.1 s |
| 6 | 7 | 0.1 s |
| 7 | 8 | 0.1 s |
| 8 | 9 | 0.1 s |
| 9 | 10 | 0.1 s |
| 10 | 11 | 0.1 s |

After step 10 the light starts again at pin 12. The two end LEDs light up only once per round trip, so the light does not stop at the ends.

## Code

[scanner-light.ino](scanner-light.ino)

The function `flash()` lights one LED for a moment, so `loop()` is just two `for` loops: one counts the pin number down from 12 to 8, the other counts it up from 7 to 11. The first and last pin and the speed are set once as `FIRST_PIN`, `LAST_PIN` and `STEP_MS`. To use other pins, change those lines and the wiring.
