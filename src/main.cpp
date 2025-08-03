#include <Arduino.h>
#include <esp32_smartdisplay.h>

auto lv_last_tick = millis();


void setup() {
  smartdisplay_init();

  auto display = lv_display_get_default();
}


void loop() {
  auto const now = millis();

  // Update the ticker
  lv_tick_inc(now - lv_last_tick);
  lv_last_tick = now;
  // Update the UI
  lv_timer_handler();
}
