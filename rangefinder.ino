const int trigpin = 2;
const int echopin = 3;

const int indi = 4;

float duration, distance;

void setup() {
  // put your setup code here, to run once:
  

  pinMode(trigpin, OUTPUT);
  pinMode(echopin, INPUT);
  pinMode(indi, OUTPUT);



  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(trigpin, LOW);

  delayMicroseconds(2);

  digitalWrite(trigpin, HIGH);

  delayMicroseconds(10);

  digitalWrite(trigpin, LOW);

  duration = pulseIn(echopin, HIGH);

  distance = (duration*.0343)/2;

  if (distance < 20)
  {
    digitalWrite(indi, HIGH);
    delay(10);
    digitalWrite(indi, LOW);
  }

  Serial.print("Distance: ");  
	Serial.println(distance);  
	delay(5);


}
