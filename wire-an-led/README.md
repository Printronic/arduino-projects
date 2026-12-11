# Wire an LED to Arduino: 4 Steps, 1 Resistor

Build a blinking LED circuit on a breadboard.

## You need
- Arduino Uno
- 1 LED
- 220 Ω resistor
- 2 jumper wires
- Breadboard
- USB cable

## Wiring
1. Put the LED and the 220 Ω resistor on the breadboard. Long LED leg = plus (+), short LED leg = minus (−).
2. Resistor → Pin 13 (jumper wire).
3. Short LED leg (−) → GND (jumper wire).
4. Power on (USB) and watch it blink.

## How it works
`LED_BUILTIN` is just Arduino's name for pin 13. The tiny "L" LED on the board is wired to it too, so both LEDs blink together.

## Code
[wire-an-led.ino](wire-an-led.ino)
