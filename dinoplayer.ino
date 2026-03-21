#include <Servo.h>

Servo clicker;

int analogpin = A0;
int sensorval = 0;

void setup() {
  // put your setup code here, to run once:
  clicker.attach(2);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  clicker.write(0);
  sensorval = analogRead(analogpin);
  Serial.println(sensorval);

  if (sensorval >= 500)
  {
    clicker.write(30);
  }
  delay(100);
}
