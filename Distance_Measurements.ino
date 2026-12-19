#define TRIG 9
#define ECHO 8
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(TRIG,OUTPUT);
  pinMode(ECHO,INPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(TRIG,LOW);
  delay(1);
  digitalWrite(TRIG,HIGH);
  delay(1);
  digitalWrite(TRIG,LOW);
  int  time = pulseIn(ECHO,HIGH);
  float distance = time * 0.034 / 2;
  Serial.print("Distance:");
  Serial.print(distance);
  Serial.println("cm");
  delay(3000);
}
