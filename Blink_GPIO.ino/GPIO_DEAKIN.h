#ifndef GPIO_DEAKIN_H
#define GPIO_DEAKIN_H

#include "sam.h" //CMSIS header for SAMD21 -gives access to PORT registers
#include <stdbool.h> //provides bool / true / false for C compliation

typedef enum { GPIO_INPUT = 0, GPIO_OUTPUT = 1 } GPIO_Mode; //Pin direction mode
typedef enum { GPIO_LOW = 0, GPIO_HIGH = 1 } GPIO_State; //Pin logic sense

#ifdef __cplusplus
extern "C" {
#endif

bool Config_GPIO(char PortNum, char PinNum, GPIO_Mode Mode); // Configure a pin as input or output
bool Write_GPIO(char PortNum, char PinNum, GPIO_State State); //Drive a pin HIGH or LOW pin should be already configured as output
GPIO_State Read_GPIO(char PortNum, char PinNum); //Read the current logic level of a pin

#ifdef __cplusplus
}
#endif

#endif