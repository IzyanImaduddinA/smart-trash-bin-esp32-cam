#include <ESP32Servo.h>

Servo myservo;  // create servo object to control a servo

void setup() {
  myservo.attach(2,600,2300);  // (pin, min, max)
}

void zeroPos(){
  myservo.write(90);
}

void loop() {
  zeroPos();
  delay(1000);
}