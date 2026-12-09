/*
  Telepathic OS — Live Plant Galvanic Leaf Sensor Firmware (ESP32 / Arduino)
  Circuit:
    3.3V ---> Leaf Electrode A ---> Plant Leaf ---> Leaf Electrode B ---> GPIO 34 + 100k Resistor ---> GND
*/

const int PLANT_PIN = 34; // Use A0 on Arduino Uno
float smoothedValue = 512.0;
const float ALPHA = 0.15; // Exponential moving average smoothing factor

void setup() {
  Serial.begin(115200);
  analogReadResolution(10); // 0 - 1023 range matching Web Serial visualizer
}

void loop() {
  int rawReading = analogRead(PLANT_PIN);
  smoothedValue = (ALPHA * rawReading) + ((1.0 - ALPHA) * smoothedValue);
  Serial.println(smoothedValue, 1);
  delay(50); // 20 Hz clean telemetry stream
}
