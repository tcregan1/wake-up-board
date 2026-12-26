#include <Arduino.h>

const int LED_PIN = 2;  // onboard LED on many ESP32 boards

void setup() {          // runs once at power-on
  Serial.begin(115200); // start sending messages to the laptop
  pinMode(LED_PIN, OUTPUT);
}

void loop() {           // runs forever
  Serial.println("blink");
  digitalWrite(LED_PIN, HIGH);  // LED on
  delay(100);
  digitalWrite(LED_PIN, LOW);
  delay(100);
  digitalWrite(LED_PIN, HIGH) ;   
  delay(100);             // wait half a second
  digitalWrite(LED_PIN, LOW);   // LED off
  delay(3000);
  
}