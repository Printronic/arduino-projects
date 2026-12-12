// PWM Fading LED
// A blue LED on pin 9 gets slowly brighter and then slowly darker again.
// Wiring: pin 9 -> 220 ohm resistor -> LED long leg (+)
//         LED short leg (-) -> GND

const int LED_PIN = 9;     // pin 9 supports PWM (marked with ~ on the board)
const int STEP = 5;        // how much the brightness changes per step
const int STEP_MS = 30;    // how long each step lasts

void setup() {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  for (int brightness = 0; brightness <= 255; brightness += STEP) {
    analogWrite(LED_PIN, brightness);  // brighter: 0 to 255
    delay(STEP_MS);
  }
  for (int brightness = 255; brightness >= 0; brightness -= STEP) {
    analogWrite(LED_PIN, brightness);  // darker: 255 to 0
    delay(STEP_MS);
  }
}
