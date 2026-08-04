#include "GPIO_DEAKIN.h"

static uint8_t portGroup(char PortNum) {    
    return (PortNum == 'A' || PortNum == 'a') ? 0 : 1; // Converts 'A'/'B' into the PORT group index (0 or 1) used by PORTGroup[]
}

bool Config_GPIO(char PortNum, char PinNum, GPIO_Mode Mode) {
    uint8_t g = portGroup(PortNum);
    if (Mode == GPIO_OUTPUT) {
        PORT->Group[g].DIRSET.reg = (1 << PinNum);   // set pin as output
    } else {
        PORT->Group[g].DIRCLR.reg = (1 << PinNum);   // set pin as input
        PORT->Group[g].PINCFG[PinNum].bit.INEN = 1;  // enable input buffer
    }
    return true;
}

bool Write_GPIO(char PortNum, char PinNum, GPIO_State State) {
    uint8_t g = portGroup(PortNum);
    if (State == GPIO_HIGH) {
        PORT->Group[g].OUTSET.reg = (1 << PinNum); // drive pin high
    } else {
        PORT->Group[g].OUTCLR.reg = (1 << PinNum); //drive pin LOW
    }
    return true;
}

GPIO_State Read_GPIO(char PortNum, char PinNum) {
    uint8_t g = portGroup(PortNum);
    return (PORT->Group[g].IN.reg & (1 << PinNum)) ? GPIO_HIGH : GPIO_LOW;
}