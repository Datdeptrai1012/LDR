#include <Arduino.h>

const int ldrPin = 14; // chân ADC
int ldrValue = 0;

void setup() {
    Serial.begin(115200);
}

void loop() {
    ldrValue = analogRead(ldrPin);
    Serial.print(">ldrValue:");    // key name
    Serial.println(ldrValue); // giá trị số
    delay(50); // đọc 10 lần/giây
}
