#include "CharDisplay.h"
#include "Icons.h"


void setup() {
  Serial.begin(115200);

  CharDisplay::setup(); 
}

void loop() {

  CharDisplay::lcd.setCursor(0, 0);

  CharDisplay::printIcon(Icons::Characters::BELL);
  CharDisplay::printIcon(Icons::Characters::CHECK);

  CharDisplay::lcd.setCursor(0, 1);
  CharDisplay::lcd.print("Hello");

  CharDisplay::update();
  delay(200);
}
