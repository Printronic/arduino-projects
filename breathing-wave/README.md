# Breathing Wave

Three blue LEDs on a breadboard that slowly get brighter and darker in a wave, one after the other like a breath, driven by an Arduino Uno.

## Parts

| Part | Amount |
|---|---|
| Arduino Uno | 1 |
| Blue LED | 3 |
| 220 Ω resistor | 3 |
| Jumper wires | 4 |
| Breadboard | 1 |
| USB cable | 1 |

## Wiring

| From | To |
|---|---|
| Pin 11 | 220 Ω resistor 1 |
| 220 Ω resistor 1 | LED 1 long leg (+) |
| Pin 10 | 220 Ω resistor 2 |
| 220 Ω resistor 2 | LED 2 long leg (+) |
| Pin 9 | 220 Ω resistor 3 |
| 220 Ω resistor 3 | LED 3 long leg (+) |
| All three LED short legs (−) | GND (via the blue rail) |

```
Pin 11 ──[ 220 Ω ]──▶|──┐
                  LED 1 │
Pin 10 ──[ 220 Ω ]──▶|──┼── GND
                  LED 2 │
Pin 9  ──[ 220 Ω ]──▶|──┘
                  LED 3
```

Place the LEDs side by side in the order of the pins: LED 1 on pin 11, LED 3 on pin 9.

Use pins marked with `~` (3, 5, 6, 9, 10, 11). Only these pins can output PWM.

The resistors protect the LEDs. Without them the LEDs can burn out.

## Sequence

| Phase | Brightness | Time |
|---|---|---|
| One full breath | each LED gets brighter and darker once | about 1.6 s |

LED 2 follows LED 1 a little later and LED 3 follows LED 2, so the light seems to travel along the row. The wave repeats forever.

## Code

[breathing-wave.ino](breathing-wave.ino)

The brightness of each LED follows a sine wave. `sin()` returns values from −1 to +1, so the sketch first shifts them to 0 to 1. Every LED gets its own point in the wave: `SHIFT` sets how far apart they are. `pow(level, 2.2)` makes low brightness values smaller, so the fade looks even to the eye. The wave moves a little every 10 ms (`SPEED`).
