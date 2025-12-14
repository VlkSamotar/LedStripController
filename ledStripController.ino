/*
  Arduino LED Strip Controller with Relay and Button
  --------------------------------------------------
  Author: Jakub Březa
  Date: December 2025
  License: MIT (see LICENSE file for details)

  Description:
  This sketch controls a 12V LED strip via a relay module (SRD-05VDC-SL-C).
  A push button toggles the LED strip ON/OFF.
  On each press, a startup or shutdown sequence is performed using three LEDs
  (blue, yellow, red) as visual indicators before switching the relay.

  Hardware:
  - Arduino Uno
  - Relay module SRD-05VDC-SL-C
  - 12V LED strip
  - Push button (with INPUT_PULLUP)
  - 3 LEDs (blue, yellow, red) with resistors
*/

const int BTN     = 2;
const int LED_BLUE  = 3;
const int LED_YELLOW = 4;
const int LED_RED    = 5;
const int RELAY    = 7;

bool motorOn = false;
bool lastBtnState = HIGH;

void setup() {
  pinMode(BTN, INPUT_PULLUP);
  pinMode(LED_BLUE, OUTPUT);
  pinMode(LED_YELLOW, OUTPUT);
  pinMode(LED_RED, OUTPUT);
  pinMode(RELAY, OUTPUT);
  digitalWrite(RELAY, LOW); // motor OFF
}

void loop() {
  bool btnState = digitalRead(BTN);

  if (btnState == LOW && lastBtnState == HIGH) {
    motorOn = !motorOn;

    if (motorOn) {
      // startup sequence
      blinkLED(LED_BLUE);
      blinkLED(LED_YELLOW);
      blinkLED(LED_RED);
      digitalWrite(RELAY, HIGH); // motor ON
    } else {
      // shutdown sequence (reverse order)
      blinkLED(LED_RED);
      blinkLED(LED_YELLOW);
      blinkLED(LED_BLUE);
      digitalWrite(RELAY, LOW); // motor OFF
    }

    delay(50); // debounce
  }

  lastBtnState = btnState;
}

void blinkLED(int pin) {
  digitalWrite(pin, HIGH);
  delay(200);
  digitalWrite(pin, LOW);
  delay(100);
}