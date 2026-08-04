#include "GPIO_DEAKIN.h"

void setup() {
    Config_GPIO('A', 21, GPIO_OUTPUT);  // D10 on the Nano 33 IoT is wired to microcontroller pin PA21 
}

void loop() {
    Write_GPIO('A', 21, GPIO_HIGH);
    delay(1000);
    Write_GPIO('A', 21, GPIO_LOW);
    delay(1000);
}