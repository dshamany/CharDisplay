# CharDisplay (I2C 16x2 LCD + Icons)

A small Arduino header-only helper around `LiquidCrystalI2C` for a 16x2 I2C character LCD, including a set of pre-defined custom icons and an optional auto-scroll update hook. [file:1][file:2]

## Features

- Initializes an I2C 16x2 LCD at address `0x27` (common; some modules use `0x3F`).
- Registers 8 custom characters (heart, bell, alien, check, speaker, sound, skull, lock).
- Scroll toggle via `setScroll()` and a periodic `update()` method that scrolls left when enabled.
- Centralized pin definitions for SDA/SCL (and a VCC pin constant).

## Installation

- Add `CharDisplay.h`, `Icons.h`, and `Pinout.h` to your project (or package them as an Arduino library).
- Install dependencies:
  - `LiquidCrystalI2C`
  - `Wire` (built-in with Arduino)

## Usage

### Basic setup

```c++
#include "CharDisplay.h"

void setup() {
CharDisplay::setup(); // Wire.begin(SDA,SCL), init LCD, backlight, register icons, clear
}

void loop() {
// If scrolling is enabled, this scrolls the display left each call.
CharDisplay::update();
}
```

### Enable scrolling

```c++
CharDisplay::setScroll(true);
```

### Print an icon

This library defines an enum for the icon slots 0–7 and a helper to write them.

```c++
#include "CharDisplay.h"

void setup() {
CharDisplay::setup();
CharDisplay::lcd.setCursor(0, 0);
CharDisplay::lcd.print("Status: ");
CharDisplay::printIcon(Icons::CHECK);
}
```

### Supported characters

`HEART`, `BELL`, `ALIEN`, `CHECK`, `SPEAKER`, `SOUND`, `SKULL`, `LOCK`
