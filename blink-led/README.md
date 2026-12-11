# Blink LED

Makes the tiny "L" LED on the Arduino Uno blink, in just 9 lines of code.

## You need
- Arduino Uno
- USB cable

No extra parts and no wiring. The code has to be uploaded once with the Arduino IDE.

## How it works
- `setup()` runs once at startup.
- `pinMode(LED_BUILTIN, OUTPUT)` makes pin 13 an output.
- `loop()` runs again and again, forever.
- `HIGH` = 5 V on, the LED lights up. `LOW` = 0 V, the LED is off.
- `delay(1000)` waits 1000 ms = 1 second.

`LED_BUILTIN` is just Arduino's name for pin 13. The "L" LED on the board is wired to it.

## Code
[blink-led.ino](blink-led.ino)
