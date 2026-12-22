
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

    const int delayTime = 1250; // Tiempo de espera en milisegundos

    for (int i = 0; i < NUM_LEDS; i++) {
        ring.clear();
        ring.setPixelColor(i, ring.Color(255, 255, 255));
        ring.setPixelColor((i+6)>23?(i+6)-24:(i+6), ring.Color(255, 255, 255));
        ring.setPixelColor((i+12)>23?(i+12)-24:(i+12), ring.Color(255, 255, 255));
        ring.setPixelColor((i+18)>23?(i+18)-24:(i+18), ring.Color(255, 255, 255));
        ring.show();
        delay(delayTime);
    }
}
