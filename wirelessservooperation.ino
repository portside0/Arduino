
#include <Servo.h>

Servo myservo;

int pos = 0;
const int trigpin = 4;
const int echopin = 3;
const int led = 13;

float duration, distance;

void setup() 
{
  myservo.attach(2);
  pinMode(trigpin, OUTPUT);
  pinMode(echopin, INPUT);
  pinMode(led, OUTPUT);
}

void loop() 
{

  digitalWrite(trigpin, LOW);

  delayMicroseconds(2);

  digitalWrite(trigpin, HIGH);

  delayMicroseconds(10);

  digitalWrite(trigpin, LOW);

  duration = pulseIn(echopin, HIGH);

  distance = (duration*.0343)/2;

  if(distance < 10)
  {
    myservo.write(180); 
    digitalWrite(led, HIGH);
    delay(1500);                      
  }
  else
  {
    myservo.write(0);
    digitalWrite(led, LOW);              
    delay(150);                    
  }
}
