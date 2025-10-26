#include <Servo.h>

//Declare libraries
Servo _servoX
Servo _servoY

// define
#define TRIG_PIN 9
#define ECHO_PIN 10

//main
void servoCntrl(int posX, int posY) { //servo for laser
  if(posX != null && posY != null) {
    _servoX.write(posX)
    _servoY.write(posY)
  }
}
void UltraSonicSensor() {
  for (int yAngle = 60; yAngle <= 120; yAngle += 10) { // up/down tilt
    _servoY.write(yAngle);
    delay(300);

    for (int xAngle = 0; xAngle <= 180; xAngle += 10) { // left/right sweep
      _servoX.write(xAngle);
      delay(200);

      long duration = getDuration();
      float distance = duration * 0.0343 / 2;

      // Convert to radians
      float radX = radians(xAngle);
      float radY = radians(yAngle);

      // Convert to Cartesian coordinates
      // tells how far something is in that direction from point of origin 
      // position of the detected object (the target) relative to the sensor’s origin.
      float x = distance * cos(radY) * cos(radX);
      float y = distance * cos(radY) * sin(radX);
      float z = distance * sin(radY);
    }
  } 
  //after this call laser if it scans object e.g. insects
}

long getDuration() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);
  return pulseIn(ECHO_PIN, HIGH);
}
void AutoFollowOBJ() {
  //Add OpenCV Lib
}

void setup() {
  // put your setup code here, to run once:
  pinMode(TRIG_PIN, OUTPUT);  // sample
  pinMode(ECHO_PIN, INPUT);

}
void loop() {
  // put your main code here, to run repeatedly:

}
