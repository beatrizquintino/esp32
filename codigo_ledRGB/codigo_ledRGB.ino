const byte redPin = 13;
const byte greenPin = 12;
const byte bluePin = 14;


void setup() {
  ledcAttach(redPin, 5000, 8);
  ledcAttach(greenPin, 5000, 8);
  ledcAttach(bluePin, 5000, 8);
}

/*void loop() {
  ledcWrite(redPin, 255);
  ledcWrite(greenPin, 0);
  ledcWrite(bluePin, 0);
  delay(500);

  ledcWrite(redPin, 0);
  ledcWrite(greenPin, 255);
  ledcWrite(bluePin, 0);
  delay(500);

  ledcWrite(redPin, 0);
  ledcWrite(greenPin, 0);
  ledcWrite(bluePin, 255);
  delay(500);
} */

void loop() {
  corLed(128, 128, 0);
  delay(500);
}

void corLed(byte redVal, byte greenVal, byte blueVal) {
  ledcWrite(redPin, redVal);
  ledcWrite(greenPin, greenVal);
  ledcWrite(bluePin, blueVal);
}