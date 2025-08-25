
int val = 0;

void setup()
{
  pinMode(A0, INPUT);
  Serial.begin(9600);
  pinMode(9, OUTPUT);
  pinMode(8, OUTPUT);
  pinMode(7, OUTPUT);
}
void loop()
{
  val = analogRead(A0);
  Serial.println(val);
  
  if (val <300 ) {
    digitalWrite(7, HIGH);
  } else {
    digitalWrite(7, LOW);
  }
  if (val >= 300 && val < 325) {
    digitalWrite(8, HIGH);
  } else {
    digitalWrite(8, LOW);
  }
  if (val >= 325)
{
    digitalWrite(9, HIGH);
  } else {
    digitalWrite(9, LOW);
  }
  
 
  delay(1); // Delay a little bit to improve simulation performance
}