#ifndef Display_H
#define Display_H

#include <Adafruit_SSD1306.h>

extern Adafruit_SSD1306 display;

void displayInit();
void displayPrint(const char* text);

#endif
