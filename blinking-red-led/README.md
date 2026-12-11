# Blinking Red LED

A red LED on a breadboard, blinking once per second, driven by an Arduino Uno.

## Parts

| Part | Amount |
|---|---|
| Arduino Uno | 1 |
| Red LED | 1 |
| 220 Ω resistor | 1 |
| Jumper wires | 2 |
| Breadboard | 1 |
| USB cable | 1 |

## Wiring

| From | To |
|---|---|
| Pin 12 | 220 Ω resistor |
| 220 Ω resistor | LED long leg (+) |
| LED short leg (−) | GND |

```
Pin 12 ──[ 220 Ω ]──▶|── GND
                    LED
```

The resistor protects the LED. Without it the LED can burn out.

## Code

[blinking-red-led.ino](blinking-red-led.ino)

Pin 12 is set once as `LED_PIN`. To use another pin, change that line and the wiring.
