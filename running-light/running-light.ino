// Running Light
// One light runs along a row of five LEDs, from pin 12 down to pin 8, and starts over.
// Wiring: pins 12, 11, 10, 9, 8 -> 220 ohm resistor -> LED long leg (+)
//         all LED short legs (-) -> GND

const int FIRST_PIN = 12;
const int LAST_PIN = 8;
const int STEP_MS = 100;  // how long each LED stays on

void setup() {
  for (int pin = FIRST_PIN; pin >= LAST_PIN; pin--) {
    pinMode(pin, OUTPUT);  // set up all five pins with one line
  }
}

void loop() {
  for (int pin = FIRST_PIN; pin >= LAST_PIN; pin--) {
    digitalWrite(pin, HIGH);  // light up this LED ...
    delay(STEP_MS);
    digitalWrite(pin, LOW);   // ... and switch it off again
  }
}
