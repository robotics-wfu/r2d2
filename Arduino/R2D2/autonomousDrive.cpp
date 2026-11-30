#include "autonomousDrive.h"
//local variables to the file
unsigned long lastUltrasonicReadTime = 0;
unsigned long readDelay = 1000/8; //ultrasonic sensor can't read more than 10 times a second 
uint16_t lastDistance = 0;
//this is the ultrasonic distance sensor
NewPing newPing(TRIGGER_PIN, ECHO_PIN, MAX_DISTANCE);

/**
 * returns MAX_DISTANCE or the current distance; will never return a distance > MAX_DISTANCE
 */
uint16_t checkDistance() {
  if (millis() - lastUltrasonicReadTime > readDelay) { //might not be rollover safe 

    lastUltrasonicReadTime = millis(); //current time since system startup in ms
    lastDistance = newPing.ping_cm();

    if (lastDistance == 0) {
      //testing shows that a distance > the max distance 
      //results in 0 rather than the max distance
      //swapping that to match desired method behavior
      lastDistance = MAX_DISTANCE;
    }
  }

  return lastDistance;
}