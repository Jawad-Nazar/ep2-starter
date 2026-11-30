#include <Arduino.h>

#define RGB_LED_PIN 38
#define SCOPE_PIN 2

void setup() {
    Serial.begin(115200);
    delay(300);

    Serial.println();
    Serial.println("Hello from ESP32-S3 - My custom blink!");

    // 1 kHz oscilloscope signal on GPIO2
    ledcSetup(0, 1000, 10);
    ledcAttachPin(SCOPE_PIN, 0);
    ledcWrite(0, 512);
}

void loop() {
    // Three short green flashes
    for (int i = 0; i < 3; i++) {
        neopixelWrite(RGB_LED_PIN, 0, 30, 0);
        Serial.println("Green flash");
        delay(200);

        neopixelWrite(RGB_LED_PIN, 0, 0, 0);
        delay(200);
    }

    // One long blue flash
    neopixelWrite(RGB_LED_PIN, 0, 0, 40);
    Serial.println("Blue flash");
    delay(800);

    neopixelWrite(RGB_LED_PIN, 0, 0, 0);
    delay(1000);
}
