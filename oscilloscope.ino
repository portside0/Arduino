int input[] = {2, 3, 4, 5, 6, 7, 8, 9};
int val[8] = {0};

void setup() {
  for (int i = 0; i < 8; i++)
  {
    pinMode(input[i], INPUT);
  }
  Serial.begin(57600);
}

void loop() {
  // put your main code here, to run repeatedly:
  for (int j = 0; j < 8; j++)
  {
    val[j] = digitalRead(input[j]);
  }

  for (int k = 0; k < 8; k++)
  {
    Serial.print(val[k]);
    if (k != 7)
    {
      Serial.print(',');
    }
    else
    {
      Serial.println();
    }
  }

  delay(250);
}
