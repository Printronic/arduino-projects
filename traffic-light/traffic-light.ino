// Traffic Light
// Red, yellow and green LEDs cycle like a real traffic light: stop, get ready, go, slow down.
// Wiring: pin 12 -> 220 ohm resistor -> red LED long leg (+)
//         pin 11 -> 220 ohm resistor -> yellow LED long leg (+)
//         pin 10 -> 220 ohm resistor -> green LED long leg (+)
//         all LED short legs (-) -> GND

const int RED_LED = 12;
const int YELLOW_LED = 11;
const int GREEN_LED = 10;

// Sets all three lamps in one go.
void setLights(bool red, bool yellow, bool green) {
  digitalWrite(RED_LED, red);        // true = HIGH, false = LOW
  digitalWrite(YELLOW_LED, yellow);
  digitalWrite(GREEN_LED, green);
}

void setup() {
  pinMode(RED_LED, OUTPUT);
  pinMode(YELLOW_LED, OUTPUT);
  pinMode(GREEN_LED, OUTPUT);
}

void loop() {
  setLights(true, false, false);  delay(5000);  // stop:       red
  setLights(true, true, false);   delay(1500);  // get ready:  red + yellow
  setLights(false, false, true);  delay(5000);  // go:         green
  setLights(false, true, false);  delay(2000);  // slow down:  yellow
}
