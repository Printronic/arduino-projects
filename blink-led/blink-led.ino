// Blink LED
// Blinks the tiny "L" LED on the Arduino Uno (wired to pin 13).

void setup() {
  pinMode(LED_BUILTIN, OUTPUT);   // LED_BUILTIN = pin 13 on the Uno
}

void loop() {
  digitalWrite(LED_BUILTIN, HIGH);  // LED on  (5 V)
  delay(1000);                      // wait 1 second
  digitalWrite(LED_BUILTIN, LOW);   // LED off (0 V)
  delay(1000);                      // wait 1 second
}
