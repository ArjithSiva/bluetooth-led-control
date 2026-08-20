/*
  05 - Bluetooth LED Control
  Send '1' to turn LED on, '0' to turn it off, via Bluetooth terminal app.
*/

#include <SoftwareSerial.h>

SoftwareSerial BTSerial(2, 3); // RX, TX
const int LED_PIN = 13;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(9600);
  BTSerial.begin(9600); // HC-05 default baud rate
  Serial.println("Bluetooth LED control ready. Send 1 or 0.");
}

void loop() {
  if (BTSerial.available()) {
    char c = BTSerial.read();
    if (c == '1') {
      digitalWrite(LED_PIN, HIGH);
      Serial.println("LED ON");
    } else if (c == '0') {
      digitalWrite(LED_PIN, LOW);
      Serial.println("LED OFF");
    }
  }
}
