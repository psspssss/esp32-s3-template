#include <Arduino.h>
#include <Arduino_GFX_Library.h>

// Broches écran ST7789V
Arduino_DataBus *bus = new Arduino_HWSPI(8, 10, 12, 11, -1);
Arduino_GFX *gfx = new Arduino_ST7789(bus, 9, 0, true, 240, 320);

void setup() {
  Serial.begin(115200);
  delay(1000);
  Serial.println("=== BOOT OK ===");

  // Init écran
  gfx->begin();
  gfx->fillScreen(0x0000);
  gfx->setTextColor(0x07E0);
  gfx->setTextSize(2);
  gfx->setCursor(20, 120);
  gfx->println("Hello World !");
}

void loop() {
}