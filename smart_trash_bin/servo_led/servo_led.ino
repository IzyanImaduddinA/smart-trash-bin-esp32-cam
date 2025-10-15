#include <ESP32Servo.h>

Servo myservo;  // create servo object to control a servo
#define led 15

void setup() {
  myservo.attach(2,600,2300);  // (pin, min, max)
  pinMode(led,OUTPUT);
}

int zeroPos = 90;
int angle = 70;

void loop() {
  digitalWrite(led,HIGH);

  myservo.write(zeroPos);
  delay(1000);

  myservo.write(zeroPos-angle);
  delay(1000);

  myservo.write(zeroPos+angle);
  delay(1000);

  myservo.write(zeroPos);
  delay(1000);
  
  digitalWrite(led,LOW);
  delay(1000);
}