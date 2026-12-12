# Traffic Light

A red, a yellow and a green LED on a breadboard that cycle like a real traffic light, driven by an Arduino Uno.

## Parts

| Part | Amount |
|---|---|
| Arduino Uno | 1 |
| Red LED | 1 |
| Yellow LED | 1 |
| Green LED | 1 |
| 220 Ω resistor | 3 |
| Jumper wires | 4 |
| Breadboard | 1 |
| USB cable | 1 |

## Wiring

| From | To |
|---|---|
| Pin 12 | 220 Ω resistor 1 |
| 220 Ω resistor 1 | Red LED long leg (+) |
| Pin 11 | 220 Ω resistor 2 |
| 220 Ω resistor 2 | Yellow LED long leg (+) |
| Pin 10 | 220 Ω resistor 3 |
| 220 Ω resistor 3 | Green LED long leg (+) |
| All three LED short legs (−) | GND (via the blue rail) |

```
Pin 12 ──[ 220 Ω ]──▶|──┐
                  Red   │
Pin 11 ──[ 220 Ω ]──▶|──┼── GND
                Yellow  │
Pin 10 ──[ 220 Ω ]──▶|──┘
                 Green
```

Pin 12 is red, pin 11 is yellow and pin 10 is green.

The resistors protect the LEDs. Without them the LEDs can burn out.

## Sequence

| State | Red | Yellow | Green | Time |
|---|---|---|---|---|
| Stop | on | | | 5 s |
| Get ready | on | on | | 1.5 s |
| Go | | | on | 5 s |
| Slow down | | on | | 2 s |

## Code

[traffic-light.ino](traffic-light.ino)

The function `setLights()` switches all three LEDs in one call, so `loop()` reads like the table above. Pins are set once as `RED_LED`, `YELLOW_LED` and `GREEN_LED`. To use other pins, change those lines and the wiring.
