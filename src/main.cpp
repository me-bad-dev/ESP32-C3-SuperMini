#include <Arduino.h>

#redefine LED_BUILTIN 8 

void setup() {

pinMode(LED_BUILTIN, OUTPUT); // Initialize the built-in LED pin as an output
digitalWrite(LED_BUILTIN, LOW); // Turn the LED off initially

}

void loop() {
  // Toggle the LED state every second
  digitalWrite(LED_BUILTIN, HIGH); // Turn the LED on
  delay(1000); // Wait for a second
  digitalWrite(LED_BUILTIN, LOW); // Turn the LED off
  delay(1000); // Wait for a second
}

