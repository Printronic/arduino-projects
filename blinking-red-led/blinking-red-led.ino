// Blinking Red LED
// Blinks an external red LED on pin 12.
// Wiring: pin 12 -> 220 ohm resistor -> LED long leg (+), LED short leg (-) -> GND

const int LED_PIN = 12;

void setup() {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_PIN, HIGH);  // LED on  (5 V)
  delay(1000);                  // wait 1 second
  digitalWrite(LED_PIN, LOW);   // LED off (0 V)
  delay(1000);                  // wait 1 second
}
