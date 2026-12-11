// Wire an LED to Arduino: 4 Steps, 1 Resistor
// Blinks an external LED on pin 13 (LED_BUILTIN).
// Wiring: pin 13 -> 220 ohm resistor -> LED long leg (+), LED short leg (-) -> GND

void setup() {
  pinMode(LED_BUILTIN, OUTPUT);   // LED_BUILTIN = pin 13 on the Uno
}

void loop() {
  digitalWrite(LED_BUILTIN, HIGH);  // LED on  (5 V)
  delay(1000);                      // wait 1 second
  digitalWrite(LED_BUILTIN, LOW);   // LED off (0 V)
  delay(1000);                      // wait 1 second
}
