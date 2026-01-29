#include <Arduino.h>

char command;

int relayPin = 8;

void setup() {
    pinMode(relayPin, OUTPUT);
    digitalWrite(relayPin, LOW);   // Light OFF initially
    Serial.begin(9600);            // Bluetooth baud rate
}

void loop() {
    if (Serial.available() > 0) {
        command = Serial.read();

        if (command == '1') {
            digitalWrite(relayPin, HIGH);  // Light ON
        }
        else if (command == '0') {
            digitalWrite(relayPin, LOW);   // Light OFF
        }
    }
}
