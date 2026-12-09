// C++ code
//
int prevDistance = 100;           // remembers the last reading (starts as "far")

void setup()
{
  Serial.begin(9600);
}

void loop()
{
  pinMode(7, OUTPUT);
  digitalWrite(7, LOW);
  delayMicroseconds(2);
  digitalWrite(7, HIGH);
  delayMicroseconds(5);
  digitalWrite(7, LOW);

  pinMode(7, INPUT);
  long time = pulseIn(7, HIGH);
  int distance = time * 0.034 / 2;

  int effective = distance;       // the value we trust and act on

  if (distance > 100 && prevDistance < 20)    // sudden jump from close to huge
  {
    effective = 2;              // treat it as very close
  }

  Serial.println(effective);

  if (effective > 100)
  {
    noTone(8);
  }
  else if (effective > 30)
  {
    tone(8, 1000);
    delay(200);
    noTone(8);
    delay(400);
  }
  else
  {
    tone(8, 1000);
    delay(100);
    noTone(8);
    delay(100);
  }

  prevDistance = effective;       // remember it for the next pass
}
