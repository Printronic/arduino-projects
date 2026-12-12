// Alternating Red LEDs
// Two red LEDs flash alternately, like the warning lights at a railway crossing.
// Wiring: pin 12 -> 220 ohm resistor -> LED 1 long leg (+)
//         pin 11 -> 220 ohm resistor -> LED 2 long leg (+)
//         both LED short legs (-) -> GND

const int LEFT_LED = 12;
const int RIGHT_LED = 11;

bool leftOn = true;  // remembers which LED is on

void setup() {
  pinMode(LEFT_LED, OUTPUT);
  pinMode(RIGHT_LED, OUTPUT);
}

void loop() {
  digitalWrite(LEFT_LED, leftOn);    // true = HIGH, false = LOW
  digitalWrite(RIGHT_LED, !leftOn);  // ! means "the opposite"
  delay(500);                        // wait half a second
  leftOn = !leftOn;                  // swap the LEDs for the next round
}
