int led = 8;
int button = 2;

void setup()
{
  pinMode(led, OUTPUT);
  pinMode(button, INPUT);
}

void loop()
{
  int state = digitalRead(button);

  if(state == HIGH)
  {
    digitalWrite(led, HIGH);  // LED ON
  }
  else
  {
    digitalWrite(led, LOW);   // LED OFF
  }
}