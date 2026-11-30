#include "autonomousDrive.h"
//local variables to the file
unsigned long lastUltrasonicReadTime;
unsigned long readDelay;
uint16_t lastDistance;

void initAutoDrive(uint8_t triggerPin, uint8_t echoPin) {

  //ultrasonic sensor can't read more than 10 times a second 
  lastUltrasonicReadTime = 0;
  readDelay = 1000/8;
  //this is the ultrasonic distance sensor
  NewPing newPing(triggerPin, echoPin, MAX_DISTANCE);

}

/**
 * returns MAX_DISTANCE or the current distance; will never return a distance > MAX_DISTANCE
 */
uint16_t checkDistance() {
  if (millis() - lastUltrasonicReadTime < readDelay) { //might not be rollover safe 
    lastUltrasonicReadTime = millis(); //current time since system startup in ms
    //lastDistance = newPing.ping_cm();
  }
}