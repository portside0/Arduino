  int o = 13; //2^0
  int t = 2;  //2^1
  int f = 4;  //2^2
  int e = 8;  //2^3
  int button = 7; //for button


void setup() 
{
  // put your setup code here, to run once:
  pinMode(o, OUTPUT);
  pinMode(t, OUTPUT);
  pinMode(f, OUTPUT);
  pinMode(e, OUTPUT);
  pinMode(button, INPUT);
}

void loop() 
{
  // put your main code here, to run repeatedly:
  while (digitalRead(button) == LOW)
  {

  }

  digitalWrite(o, HIGH);

  delay(500);

  while (digitalRead(button) == LOW)
  {

  }

  digitalWrite(o, LOW);

  digitalWrite(t, HIGH);

  delay(500);

  while (digitalRead(button) == LOW)
  {

  }

  digitalWrite(o, HIGH);

  delay(500);
  
  while (digitalRead(button) == LOW)
  {

  }

  digitalWrite(o, LOW);
  digitalWrite(t, LOW);

  digitalWrite(f, HIGH);

  delay(500);
  
  while (digitalRead(button) == LOW)
  {

  }

  digitalWrite(o, HIGH);

  delay(500);
  
  while (digitalRead(button) == LOW)
  {

  }
 
  digitalWrite(o, LOW);

  digitalWrite(t, HIGH);

  delay(500);
  
  while (digitalRead(button) == LOW)
  {

  }

  digitalWrite(f, HIGH); 
  digitalWrite(o, HIGH);
  digitalWrite(t, HIGH);

  delay(500);
  
  while (digitalRead(button) == LOW)
  {

  }

  digitalWrite(f, LOW); 
  digitalWrite(o, LOW);
  digitalWrite(t, LOW);

  digitalWrite(e, HIGH);

  delay(500);
  
  while (digitalRead(button) == LOW)
  {

  }

  digitalWrite(o,HIGH);

  delay(500);
  
  while (digitalRead(button) == LOW)
  {

  }

  digitalWrite(o, LOW);

  digitalWrite(t, HIGH);

  delay(500);
  
  while (digitalRead(button) == LOW)
  {

  }

  digitalWrite(o, HIGH);

  delay(500);
  
  while (digitalRead(button) == LOW)
  {

  }

  digitalWrite(o, LOW);
  digitalWrite(t, LOW);

  digitalWrite(f, HIGH);

  delay(500);
  
  while (digitalRead(button) == LOW)
  {

  }

  digitalWrite(o, HIGH);

  delay(500);
  
  while (digitalRead(button) == LOW)
  {

  }
 
  digitalWrite(o, LOW);

  digitalWrite(t, HIGH);

  delay(500);
  
  while (digitalRead(button) == LOW)
  {

  }

  digitalWrite(f, HIGH); 
  digitalWrite(o, HIGH);
  digitalWrite(t, HIGH);

  delay(500);
  
  while (digitalRead(button) == LOW)
  {

  }

  digitalWrite(f, LOW); 
  digitalWrite(o, LOW);
  digitalWrite(t, LOW);
  digitalWrite(e, LOW);

  delay(500);
}
