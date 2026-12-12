// Scanner Light
// One light runs back and forth along a row of six LEDs, from pin 12 down to pin 7 and back.
// Wiring: pins 12, 11, 10, 9, 8, 7 -> 220 ohm resistor -> LED long leg (+)
//         all LED short legs (-) -> GND

const int FIRST_PIN = 12;
const int LAST_PIN = 7;
const int STEP_MS = 100;  // how long each LED stays on

// Lights one LED for a moment, then switches it off again.
void flash(int pin) {
  digitalWrite(pin, HIGH);
  delay(STEP_MS);
  digitalWrite(pin, LOW);
}

void setup() {
  for (int pin = FIRST_PIN; pin >= LAST_PIN; pin--) {
    pinMode(pin, OUTPUT);  // set up all six pins with one line
  }
}

void loop() {
  for (int pin = FIRST_PIN; pin > LAST_PIN; pin--) {
    flash(pin);  // forward: pin 12 down to pin 8
  }
  for (int pin = LAST_PIN; pin < FIRST_PIN; pin++) {
    flash(pin);  // back: pin 7 up to pin 11
  }
}
