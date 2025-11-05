char inB = 5;
char inA = 6;
char enA = 10;
char inD = 9; 
char inC = 8;
char enB = 11;




void setup() {
  pinMode(inA, OUTPUT);
  pinMode(inB, OUTPUT);
  pinMode(inC, OUTPUT);
  pinMode(inD, OUTPUT);
  pinMode(enA, OUTPUT);
  pinMode(enB, OUTPUT);

}

void loop() {
  digitalWrite(inA, HIGH);
  digitalWrite(inB, LOW);
  digitalWrite(inD, HIGH);
  digitalWrite(inC, LOW);
  analogWrite(enA, 100);
  analogWrite(enB, 100);
  delay(1000);
  digitalWrite(inA, LOW);
  digitalWrite(inB, HIGH);
  digitalWrite(inD, LOW);
  digitalWrite(inC, HIGH);
  analogWrite(enB, 100);
  analogWrite(enB, 100);
  delay(1000);



}
