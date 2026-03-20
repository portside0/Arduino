int seg[7] =  {2, 3, 4, 5, 6, 7, 8};

bool show[10][7] = {
  {0, 0, 0, 1, 0, 0, 0},
  {0, 1, 1, 1, 1, 1, 0},
  {0, 0, 1, 0, 0, 0, 1},
  {0, 0, 1, 0, 1, 0, 0},
  {0, 1, 0, 0, 1, 1, 0},
  {1, 0, 0, 0, 1, 0, 0},
  {1, 0, 0, 0, 0, 0, 0},
  {0, 0, 1, 1, 1, 1, 0},
  {0, 0, 0, 0, 0, 0, 0},
  {0, 0, 0, 0, 1, 0, 0}
};

int dosomething = 11;
int cyclepin = 12;
int setpin = 13;

int set = LOW;
int cycle = LOW;
int display = 0;

void setup() {
  for (int i = 0; i < 7; i++)
  {
    pinMode(seg[i], OUTPUT);
  }

  pinMode(dosomething, OUTPUT);
  pinMode(cyclepin, INPUT);
  pinMode(setpin, INPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  for (int k = 0; k < 7; k++)
  {
    digitalWrite(seg[k], show[0][k]);
  }

  while (set == LOW)
  {
    for (int k = 0; k < 7; k++)
    {
      digitalWrite(seg[k], show[display % 10][k]);
    }

    if (digitalRead(cyclepin) == HIGH)
    {
      display++;
    }
    delay(170);
    set = digitalRead(setpin);
  }
  
  for (int j = display % 10; j > -1; j--)
  {
    for (int k = 0; k < 7; k++)
    {
      digitalWrite(seg[k], show[j][k]);
    }

    delay(1000);
  }

  digitalWrite(dosomething, HIGH);
  delay(2000);
  digitalWrite(dosomething, LOW);
  set = LOW;
}
