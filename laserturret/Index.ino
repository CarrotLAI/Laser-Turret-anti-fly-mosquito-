#include <Servo.h>

//Declare libraries
Servo _servo


//main
void servoCntrl(int posX, int posY) {
  if(posX != null && posY != null) {
    _servo.write(posX)
    _servo.write(posY)
  }
}
void AutoFollowOBJ() {
  //Add OpenCV Lib
}

void setup() {
  // put your setup code here, to run once:

}
void loop() {
  // put your main code here, to run repeatedly:

}
