#include <Servo.h>

Servo myservo;  // create servo object to control a servo

void setup() {
  myservo.attach(3,600,2300);  // (pin, min, max)
}

void zeroPos(){
  myservo.write(90);
}

void loop() {
  zeroPos();
  delay(1000);

  myservo.write(20);
  delay(1000);

  myservo.write(1600);
  delay(1000);
}