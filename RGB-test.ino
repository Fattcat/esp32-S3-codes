#include <Adafruit_NeoPixel.h>
 
#define RGB_PIN     48 // Onboard RGB LED pin
#define NUM_PIXELS  1  // Only one LED
 
Adafruit_NeoPixel pixel(NUM_PIXELS, RGB_PIN, NEO_GRB + NEO_KHZ800);
 
void setup() {
  pixel.begin();
  pixel.setBrightness(100); // Adjust brightness (0-255)
  Serial.begin(115200);
 
}
 
void loop() {
  static uint16_t hue = 0; // Hue from 0 to 65535 for full cycle
 
  // Convert HSV to RGB and set LED color
  uint32_t color = pixel.gamma32(pixel.ColorHSV(hue));
  pixel.setPixelColor(0, color);
  pixel.show();
 
  hue += 256; // Smooth step (smaller = slower transition)
  delay(20);  // Adjust speed of transition
  Serial.println("Hello Everyone!");
}
