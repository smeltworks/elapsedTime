// Arduino AVR -- BlinkWithoutDelay, C++ consuming the generated header.
//
// The cnx variant arms the timer the same way, in setup():
//     ElapsedTime.begin(blinkTimer, 1000, millis);

#include <Arduino.h>
#include <ElapsedTime.h>

static ElapsedTime__Timer blinkTimer;

static bool ledOn = false;

void setup() {
    ElapsedTime__begin(&blinkTimer, 1000, millis);
    pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
    if (ElapsedTime__isDue(&blinkTimer)) {
        ledOn = !ledOn;
        digitalWrite(LED_BUILTIN, ledOn ? HIGH : LOW);
    }
}
