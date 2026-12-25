// 02-lcd-display: Scrolling message on an external 16x2 I2C LCD
// Board: Arduino UNO R4 WiFi
// Wiring: GND->GND, VCC->5V, SDA->A4 (or SDA), SCL->A5 (or SCL)
// Required library: LiquidCrystal I2C (by Frank de Brabander)
// Note: Low-cost 16x2 LCD panels may show slight ghosting while scrolling due to slow liquid crystal refresh rate.

#include <Wire.h>               // I2C communication (optional here as LiquidCrystal_I2C includes it internally)
#include <LiquidCrystal_I2C.h>

// Most I2C LCDs use address 0x27 (if it doesn't show text, try 0x3F)
LiquidCrystal_I2C lcd(0x27, 16, 2);

byte heart[8] = {
  0b00000,
  0b01010,
  0b11111,
  0b11111,
  0b11111,
  0b01110,
  0b00100,
  0b00000
};

void setup() {
  lcd.init();       // Initialize the LCD
  lcd.backlight();  // Turn on the backlight
  lcd.createChar(0, heart);   // Store the heart in the slot 0

  lcd.setCursor(0, 0);               // Column 0, Row 0 (top line)
  lcd.print("Hello World! ");         // Message to scroll
  lcd.write(byte(0));

  lcd.setCursor(0, 1);               // Column 0, Row 1 (bottom line)
  lcd.print("Arduino UNO R4 WiFi");  // Second line message
}

void loop() {
  // Scroll the entire display one position to the left
  lcd.scrollDisplayLeft();
  delay(600);  // Increase delay (e.g., 600-800 ms) to reduce ghosting; lower = faster scroll
}