
#include <Arduino.h>
#include <Adafruit_NeoPixel.h>

// Configuracion del aro LED
#define LED_PIN 6
#define NUM_LEDS 24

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

    int tiempoCambio = 5;

    for (int i = 0; i < NUM_LEDS; i++) {

        ring.clear();

        ring.setBrightness(5);
        ring.setPixelColor(i, ring.Color(255, 255, 255));
        ring.show();
        delay(tiempoCambio);
        ring.setBrightness(4);
        ring.setPixelColor(i-1, ring.Color(255, 255, 255));
        ring.show();
        delay(tiempoCambio);
        ring.setBrightness(3);
        ring.setPixelColor(i-2, ring.Color(255, 255, 255));
        ring.show();
        delay(tiempoCambio);
        ring.setBrightness(2);
        ring.setPixelColor(i-3, ring.Color(255, 255, 255));
        ring.show();
        delay(tiempoCambio);
        ring.setBrightness(1);
        ring.setPixelColor(i-4, ring.Color(255, 255, 255));
        ring.show();
        delay(tiempoCambio);
    }
}
