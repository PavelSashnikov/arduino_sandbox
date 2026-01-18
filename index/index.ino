#include <Arduino.h>

int ledState = 0;

void setup() {
  Serial.begin(9600);
  pinMode(13, OUTPUT);
}

void loop() {
  delay(1000);
  Serial.println("Hello, World!");
  ledState = !ledState;
  digitalWrite(13, ledState);
} 
