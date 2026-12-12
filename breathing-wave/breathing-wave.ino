// Breathing Wave
// Three blue LEDs on pins 11, 10 and 9 get brighter and darker in a wave, one after the other.
// Wiring: pins 11, 10, 9 -> 220 ohm resistor -> LED long leg (+)
//         all LED short legs (-) -> GND

const int LEDS[] = {11, 10, 9};  // all three pins support PWM (marked with ~ on the board)
const int COUNT = 3;
const float SHIFT = 0.9;         // phase shift between neighbours (radians)
const float SPEED = 0.04;        // how far the wave moves every 10 ms (radians)

float phase = 0.0;               // current angle of the wave

void setup() {
  for (int i = 0; i < COUNT; i++) {
    pinMode(LEDS[i], OUTPUT);
  }
}

void loop() {
  for (int i = 0; i < COUNT; i++) {
    float angle = phase + i * SHIFT;           // each LED lags a bit behind
    float level = (sin(angle) + 1.0) / 2.0;    // -1...1 -> 0...1
    level = pow(level, 2.2);                   // gamma correction: even fade to the eye
    analogWrite(LEDS[i], (int)(level * 255));
  }
  phase += SPEED;
  if (phase > TWO_PI) {
    phase -= TWO_PI;                           // keep the number small
  }
  delay(10);
}
