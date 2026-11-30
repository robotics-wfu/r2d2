
/**
 * returns MAX_DISTANCE or the current distance; will never return a distance > MAX_DISTANCE
 */
uint8_t checkDistance() {
#define TRIGGER_PIN 0
#define ECHO_PIN 0
  //ultrasonic sensor can't read more than 10 times a second 
unsigned long lastUltrasonicReadTime = 0;
unsigned long readDelay = 1000/8;
//this is the ultrasonic distance sensor
NewPing newPing(TRIGGER_PIN, ECHO_PIN, 20); //third arg is the max distance to scan for - determines the timeout 
  return 0;

    //checking forward distance to see if we should turn off the motor
  if (millis() - lastUltrasonicReadTime < readDelay) { //might not be rollover safe 
    lastUltrasonicReadTime = millis(); //current time since system startup in ms
    int dist = newPing.ping_cm();

    if (dist < 10) {
      //distance is less than 10 cm, turning off motor 
      setMotor(&(motors[0]), 0));
      setMotor(&(motors[1]), 0));
    }
  }
}