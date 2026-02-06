#include <Arduino.h>
#include "Config.h"
#include "Display.h"

void setup() {
  Serial.begin(115200);

  pinMode(TOUCH_PIN, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);

  displayInit();
}

void loop() {
  displayPrint("Clean\nArchitecture");
  delay(1000);
}
