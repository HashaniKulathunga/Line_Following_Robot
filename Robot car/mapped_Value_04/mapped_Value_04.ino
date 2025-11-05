char inA = 5;
char inB = 6;
char enA = 10;
char inC = 9;
char inD = 8;
char enB = 11;
int speed;
int potValue;

void goForward();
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
  delay(1000);
  stop();
  delay(1000);
  goBackward();
  delay(1000); 
  stop();
  delay(1000);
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
}
void goForward(){  
  digitalWrite(inA, HIGH);
  digitalWrite(inB, LOW);
  digitalWrite(inC, HIGH);
  digitalWrite(inD, LOW);
  analogWrite(enA, 200);
  analogWrite(enB, 200);
}

void goBackward(void){
  digitalWrite(inA, LOW);
  digitalWrite(inB, HIGH);
  digitalWrite(inC, LOW);
  digitalWrite(inD, HIGH);
  analogWrite(enA, 200);
  analogWrite(enB, 200);
}

void turnLeft(void){
  digitalWrite(inA, HIGH);
  digitalWrite(inB, LOW);
  digitalWrite(inC, LOW);
  digitalWrite(inD, HIGH);
  analogWrite(enA, 100);
  analogWrite(enB, 100);
}

void turnRight(void){
  digitalWrite(inA, LOW);
  digitalWrite(inB, HIGH);
  digitalWrite(inC, HIGH);
  digitalWrite(inD, LOW);
  analogWrite(enA, 100);
  analogWrite(enB, 100);
}



