# PWM Fading LED

A blue LED on a breadboard that slowly gets brighter and then slowly darker again, driven by an Arduino Uno.

## Parts

| Part | Amount |
|---|---|
| Arduino Uno | 1 |
| Blue LED | 1 |
| 220 Ω resistor | 1 |
| Jumper wires | 2 |
| Breadboard | 1 |
| USB cable | 1 |

## Wiring

| From | To |
|---|---|
| Pin 9 | 220 Ω resistor |
| 220 Ω resistor | LED long leg (+) |
| LED short leg (−) | GND (via the blue rail) |

```
Pin 9 ──[ 220 Ω ]──▶|── GND
                   LED
```

Use pin 9 or another pin marked with `~` (3, 5, 6, 9, 10, 11). Only these pins can output PWM.

The resistor protects the LED. Without it the LED can burn out.

## Sequence

| Phase | Brightness | Time |
|---|---|---|
| Brighter | 0 to 255 in steps of 5 | about 1.6 s |
| Darker | 255 to 0 in steps of 5 | about 1.6 s |

After the darker phase the LED starts getting brighter again.

## Code

[pwm-fading-led.ino](pwm-fading-led.ino)

The function `analogWrite()` switches the pin on and off very fast (PWM). The higher the value from 0 to 255, the longer the pin stays on and the brighter the LED looks. Two `for` loops count the brightness up and down. The pin, the step size and the speed are set once as `LED_PIN`, `STEP` and `STEP_MS`.
