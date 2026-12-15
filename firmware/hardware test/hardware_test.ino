/*
 * Step 1 Test: PIR Motion Sensor + Active Piezo Buzzer + Alarm LED
 * Board: AI Thinker ESP32-CAM
 */

#define PIR_PIN 13     // HC-SR501 OUT pin
#define BUZZER_PIN 12  // Active Piezo Buzzer (+)
#define LED_PIN 14     // Red Alarm LED (+) via 220-ohm resistor

void setup() {
  Serial.begin(115200);
  pinMode(PIR_PIN, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(LED_PIN, OUTPUT);

  digitalWrite(BUZZER_PIN, LOW);
  digitalWrite(LED_PIN, LOW);

  Serial.println("Warming up PIR sensor for 10 seconds...");
  delay(10000);
  Serial.println("Ready! Wave your hand in front of the PIR sensor.");
}

void loop() {
  if (digitalRead(PIR_PIN) == HIGH) {
    Serial.println("Motion Detected! Triggering Buzzer and LED...");
    digitalWrite(LED_PIN, HIGH);
    digitalWrite(BUZZER_PIN, HIGH);
    delay(1000);
    
    digitalWrite(LED_PIN, LOW);
    digitalWrite(BUZZER_PIN, LOW);
    delay(2000);
  }
  delay(100);
}