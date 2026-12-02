/*
  Project: ISL-Recognition-ESP32
  File: ISL_Recognition.ino

  This is a compile-ready ESP32 starter sketch, NOT a trained ISL
  recognition model. It verifies that the ESP32 and Arduino IDE are
  configured correctly. Real recognition requires your trained model
  and the matching isl_model_data.h file, plus the correct camera/sensor
  wiring and preprocessing code.
*/

#include <Arduino.h>

void setup() {
  Serial.begin(115200);
  delay(1000);

  Serial.println();
  Serial.println("ISL Recognition - ESP32 starter");
  Serial.println("Board is running. Model inference is not configured yet.");
}

void loop() {
  // TODO: Read hand-gesture data from your camera or sensor.
  // TODO: Preprocess the input exactly as required by your trained model.
  // TODO: Run model inference and map the output to an ISL label.

  delay(1000);
}
