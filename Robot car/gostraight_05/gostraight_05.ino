char inA = 5;
char inB = 6;
char enA = 10;
char inC = 9; 
char inD = 8;
char enB = 11;

void goForward(char);
void goBackward(char);
void turnLeft(char);
void turnRight(char);
void stop(void);
void goStaight(int velocity);

void setup() {
  pinMode(inA, OUTPUT);
  pinMode(inB, OUTPUT);
  pinMode(inC, OUTPUT);
  pinMode(inD, OUTPUT);
  pinMode(enA, OUTPUT);
  pinMode(enB, OUTPUT);
}

void loop() {
  int velocity;
  goStraight(5);   
  goStraight(0);   
  goStraight(-7);  
  goStraight(0);   
}

void goStraight(char velocity){
  //velocity within the [-10,10]
  if (velocity > 10) {
    velocity = 10;
  } else if (velocity < -10) {
    velocity = -10;
  }
  
  char speed = map(abs(velocity), 0, 10, 0, 255);

  // direction based on the sign 
  if (velocity > 0) {
    goForward(speed);
  } 
  if (velocity<0) {
    goBackward(speed);
  }
  else{
    stop(speed);
  }

}

void stop(char speed){
  digitalWrite(inA, LOW);
  digitalWrite(inB, LOW);
  digitalWrite(inC, LOW);
  digitalWrite(inD, LOW);
  delay(1000);
}
void goForward(char speed){  
  digitalWrite(inA, HIGH);
  digitalWrite(inB, LOW);
  digitalWrite(inC, HIGH);
  digitalWrite(inD, LOW);
  analogWrite(enA, speed);
  analogWrite(enB, speed);
  delay(1000);
}

void goBackward(char speed){
  digitalWrite(inA, LOW);
  digitalWrite(inB, HIGH);
  digitalWrite(inC, LOW);
  digitalWrite(inD, HIGH);
  analogWrite(enA, speed);
  analogWrite(enB, speed);
  delay(1000);

}

void turnLeft(char speed){
  digitalWrite(inA, HIGH);
  digitalWrite(inB, LOW);
  digitalWrite(inC, LOW);
  digitalWrite(inD, HIGH);
  analogWrite(enA, speed);
  analogWrite(enB, speed);
  delay(1000);

}

void turnRight(char speed){
  digitalWrite(inA, LOW);
  digitalWrite(inB, HIGH);
  digitalWrite(inC, HIGH);
  digitalWrite(inD, LOW);
  analogWrite(enA, speed);
  analogWrite(enB, speed);
  delay(1000);

}




