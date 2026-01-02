// LED pins (D2 to D12)
int ledPins[] = {2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12};
int totalLeds = 11;

// Switch pin (A0 as digital)
int switchPin = A0;

void setup() {
  // Set all LED pins as OUTPUT
  /*// For left to Right
  for (int i = 0; i < totalLeds; i++) {
    pinMode(ledPins[i], OUTPUT);
  }*/

  // For Right to Left
  for (int i = totalLeds - 1; i >= 0; i--) {
    pinMode(ledPins[i], OUTPUT);
  }
  // Switch with internal pull-up
  pinMode(switchPin, INPUT_PULLUP);
}

void loop() {
  // Right to Left LED sequence
  for (int i = totalLeds - 1; i >= 0; i--) {

    // If switch pressed, restart sequence
    if (digitalRead(switchPin) == HIGH) {
      turnOffAllLeds();
      delay(200);   // debounce
      return;       // restart loop() from beginning
    }

    digitalWrite(ledPins[i], HIGH);
    delay(250);
    digitalWrite(ledPins[i], LOW);
  }

  /*// Left to Right LED sequence
  for (int i = 0; i < totalLeds; i++) {

    // If switch pressed, restart sequence
    if (digitalRead(switchPin) == HIGH) {
      turnOffAllLeds();
      delay(200);   // debounce
      return;       // restart loop() from beginning
    }

    digitalWrite(ledPins[i], HIGH);
    delay(250);
    digitalWrite(ledPins[i], LOW);
  }*/
}

void turnOffAllLeds() {
  for (int i = 0; i < totalLeds; i++) {
    digitalWrite(ledPins[i], LOW);
  }
}
