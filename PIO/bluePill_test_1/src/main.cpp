
#include <Arduino.h>

#define LED_PIN PC13

void setup()
{
    pinMode(LED_PIN, OUTPUT);
}

void loop()
{
    digitalWrite(LED_PIN, LOW);
    delay(125/2);

    digitalWrite(LED_PIN, HIGH);
    delay(125/2);
}
