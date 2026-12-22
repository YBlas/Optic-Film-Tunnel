
#include <Arduino.h>
#include <Adafruit_NeoPixel.h>

// Configuracion del aro LED
#define LED_PIN 6
#define NUM_LEDS 25

// Inicializar NeoPixel
Adafruit_NeoPixel ring(
    NUM_LEDS,
    LED_PIN,
    NEO_GRB + NEO_KHZ800
);

void setup() {
    ring.begin();
    ring.setBrightness(1);
    ring.show();
}

void loop() {
    int delayTime = 2500;
    ring.clear();
    for (int i = 0; i <= NUM_LEDS; i+=3) {
        ring.setPixelColor(i-2, ring.Color(255, 255, 255));
    }
    ring.show();
    delay(delayTime);
    ring.clear();
    for (int i = 0; i < NUM_LEDS; i+=3) {
        ring.setPixelColor(i-1, ring.Color(255, 255, 255));
    }
    ring.show();
    delay(delayTime);
    ring.clear();
    for (int i = 0; i < NUM_LEDS; i+=3) {
        ring.setPixelColor(i, ring.Color(255, 255, 255));
    }
    ring.show();
    delay(delayTime);
}

