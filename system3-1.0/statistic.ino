void statScreen() {
  u8g2.setFont(u8g2_font_5x7_tr);
  u8g2.setCursor(16, 16);
  printo("RAM: ");
  #if defined(ARDUINO_AVR_UNO)
  printo(2048 - freeRam());
  #elif defined(ARDUINO_AVR_MEGA2560)
  printo(8192 - freeRam());
  u8g2.setCursor(16, 32);
  printo("Error: ");
  printo(blad);
  #endif

}
void stat() {

}