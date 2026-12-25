// 02-lcd-display: Scrolling message on an external 16x2 I2C LCD
// Board: Arduino UNO R4 WiFi
// Wiring: GND->GND, VCC->5V, SDA->A4 (or SDA), SCL->A5 (or SCL)
// Required library: LiquidCrystal I2C (by Frank de Brabander)

#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// Most I2C LCDs use address 0x27 (if it doesn't show text, try 0x3F)
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  lcd.init();       // Initialize the LCD
  lcd.backlight();  // Turn on the backlight

  lcd.setCursor(0, 0);               // Column 0, Row 0 (top line)
  lcd.print("Hello World!");         // Message to scroll

  lcd.setCursor(0, 1);               // Column 0, Row 1 (bottom line)
  lcd.print("Arduino UNO R4 WiFi");  // Second line message
}

void loop() {
  // Scroll the entire display one position to the left
  lcd.scrollDisplayLeft();
  delay(350);  // Speed in milliseconds (lower = faster, higher = slower)
}
