# Arduino Projects

Code and wiring for my Arduino videos: short builds, real sounds, no talking.
Every project has its own folder with the sketch (`.ino`) and a README with parts and wiring.

## Projects

| Project | What it does | Board | Folder |
|---|---|---|---|
| Blinking Red LED | An external red LED blinks on pin 12 | Arduino Uno | [blinking-red-led](blinking-red-led) |
| Alternating Red LEDs | Two red LEDs flash alternately like a railway crossing (pins 12 and 11) | Arduino Uno | [alternating-red-leds](alternating-red-leds) |
| Traffic Light | Red, yellow and green LEDs cycle like a real traffic light (pins 12, 11 and 10) | Arduino Uno | [traffic-light](traffic-light) |
| Running Light | A single light runs along a row of five red LEDs (pins 12 to 8) | Arduino Uno | [running-light](running-light) |
| Scanner Light | A single light runs back and forth along a row of six red LEDs (pins 12 to 7) | Arduino Uno | [scanner-light](scanner-light) |
| PWM Fading LED | A blue LED gets slowly brighter and darker again (pin 9, PWM) | Arduino Uno | [pwm-fading-led](pwm-fading-led) |
| Breathing Wave | Three blue LEDs get brighter and darker in a wave, one after the other (pins 11, 10 and 9, PWM) | Arduino Uno | [breathing-wave](breathing-wave) |

## How to use

1. Install the [Arduino IDE](https://www.arduino.cc/en/software).
2. Open the `.ino` file of a project.
3. Select **Tools → Board → Arduino Uno** and the right port.
4. Click **Upload**.

## Conventions

- One folder per project, named in lowercase with hyphens, same name as the video.
- The sketch has the same name as its folder (Arduino IDE requirement).
- No passwords, Wi-Fi data or API keys in this repository. It is public.

## License

[MIT](LICENSE): use and change the code however you like.
