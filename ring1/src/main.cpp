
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

    ring.fill(ring.Color(255, 255, 255), 0, NUM_LEDS);
    ring.show();
}
