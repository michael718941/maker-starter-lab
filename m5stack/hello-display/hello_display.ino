// Maker Starter Lab — M5Stack: Hello Display
// Shows a greeting, then counts button A presses on screen.
// Requires the M5Unified library (Library Manager > M5Unified).

#include <M5Unified.h>

int presses = 0;

void drawScreen() {
  M5.Display.fillScreen(TFT_BLACK);
  M5.Display.setTextColor(TFT_WHITE);
  M5.Display.setTextSize(2);
  M5.Display.setCursor(10, 20);
  M5.Display.println("Maker Starter Lab");
  M5.Display.setCursor(10, 60);
  M5.Display.printf("Button A: %d", presses);
}

void setup() {
  auto cfg = M5.config();
  M5.begin(cfg);
  drawScreen();
}

void loop() {
  M5.update();
  if (M5.BtnA.wasPressed()) {
    presses++;
    drawScreen();
  }
  delay(10);
}
