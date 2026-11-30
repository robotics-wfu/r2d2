#ifndef AUTO_DRIVE
#define AUTO_DRIVE

//let you use uint types, and edit the file in another IDE
#include <stdint.h>
#include <Arduino.h>
#include <NewPing.h> //ultrasonic reading library 


#define MAX_DISTANCE 20

void initAutoDrive(uint8_t triggerPin, uint8_t echoPin);

uint16_t checkDistance();





#endif
