#pragma once

#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#include "Pinout.h"
#include "Icons.h"


bool scroll = false;

namespace CharDisplay {

  LiquidCrystal_I2C lcd(0x27, 16, 2); // 0x27 is common; our address may be 0x3F

  void registerIcons() {
    // create a new characters
    lcd.createChar(0, Icons::Heart);
    lcd.createChar(1, Icons::Bell);
    lcd.createChar(2, Icons::Alien);
    lcd.createChar(3, Icons::Check);
    lcd.createChar(4, Icons::Speaker);
    lcd.createChar(5, Icons::Sound);
    lcd.createChar(6, Icons::Skull);
    lcd.createChar(7, Icons::Lock);
  }

  void setup() {

    Wire.begin(sda, scl);

    registerIcons();

    lcd.init();
    lcd.backlight();
    lcd.setContrast(0);

    lcd.clear();
  }

  void setScroll(bool isScroll) {
    scroll = isScroll;
  }

  void update() {
    if (scroll) {
      lcd.scrollDisplayLeft();
    }
  }

  void printIcon(Icons::Characters character) {
    lcd.write(character);
  }
}