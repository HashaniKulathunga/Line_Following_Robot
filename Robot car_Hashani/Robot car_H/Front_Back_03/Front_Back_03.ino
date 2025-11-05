char inB = 5;
char inA = 6;
char enA = 10;
char inD = 9; 
char inC = 8;
char enB = 11;

void goForward(void);
void goBackward(void);
void turnLeft(void);
void turnRight(void);
void stop(void);


void setup() {
  pinMode(inA, OUTPUT);
  pinMode(inB, OUTPUT);
  pinMode(inC, OUTPUT);
  pinMode(inD, OUTPUT);
  pinMode(enA, OUTPUT);
  pinMode(enB, OUTPUT);

}

void loop() {
  goForward();
  stop();
  goBackward();
  stop();
  turnLeft();
  stop();
  goForward();
  stop();
  turnRight();
  stop();
}

void stop(void){
  digitalWrite(inA, LOW);
  digitalWrite(inB, LOW);
  digitalWrite(inC, LOW);
  digitalWrite(inD, LOW);
  delay(1000);
}
void goForward(void){  
  digitalWrite(inA, HIGH);
  digitalWrite(inB, LOW);
  digitalWrite(inC, HIGH);
  digitalWrite(inD, LOW);
  analogWrite(enA, 200);
  analogWrite(enB, 200);
  delay(1000);
}

void goBackward(void){
  digitalWrite(inA, LOW);
  digitalWrite(inB, HIGH);
  digitalWrite(inC, LOW);
  digitalWrite(inD, HIGH);
  analogWrite(enA, 200);
  analogWrite(enB, 200);
  delay(1000);

}

void turnLeft(void){
  digitalWrite(inA, HIGH);
  digitalWrite(inB, LOW);
  digitalWrite(inC, LOW);
  digitalWrite(inD, HIGH);
  analogWrite(enA, 100);
  analogWrite(enB, 100);
  delay(1000);

}

void turnRight(void){
  digitalWrite(inA, LOW);
  digitalWrite(inB, HIGH);
  digitalWrite(inC, HIGH);
  digitalWrite(inD, LOW);
  analogWrite(enA, 100);
  analogWrite(enB, 100);
  delay(1000);

}


