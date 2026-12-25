# 02 - 16x2 I2C LCD Display

Displays scrolling text and a custom heart character on an external 16x2 I2C LCD connected to the Arduino UNO R4 WiFi.

## Components
* 1x Arduino UNO R4 WiFi
* 1x 16x2 I2C LCD display (4-pin)
* 4x Male-to-female jumper wires

## Required Library
* **LiquidCrystal I2C** by Frank de Brabander (install via Arduino IDE Library Manager).

## Wiring
* **GND** → **GND** on Arduino
* **VCC** → **5V** on Arduino
* **SDA** → **A4** (or **SDA**)
* **SCL** → **A5** (or **SCL**)

*(Note: Most I2C LCD modules use address `0x27`. If no text appears, try changing it to `0x3F` in the code and adjust the blue potentiometer on the back for contrast.)*
