#include <LiquidCrystal.h>
LiquidCrystal lcd(7, 6, 5, 4, 3, 2);
void setup() {
 lcd.begin(16,2);
 lcd.setCursor(3,0);
 lcd.print("Booting");
 lcd.setCursor(2,1);
 lcd.print("Hello World");
 delay(2000);
 lcd.clear();
 delay(2000);
 lcd.setCursor(4,0);
 lcd.print("Welcome");
}
void loop() {
}