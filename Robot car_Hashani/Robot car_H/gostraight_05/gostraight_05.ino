char leftMotorPin2 = 5;
char leftMotorPin1 = 6;
char enableRightMotor = 10;
char rightMotorPin2 = 9; 
char rightMotorPin1 = 8;
char enableLeftMotor = 11;

void goForward(char);
void goBackward(char);
void turnLeft(char);
void turnRight(char);
void stop(void);
void goStaight(int velocity);

void setup() {
  pinMode(leftMotorPin1, OUTPUT);
  pinMode(leftMotorPin2, OUTPUT);
  pinMode(rightMotorPin1, OUTPUT);
  pinMode(rightMotorPin2, OUTPUT);
  pinMode(enableRightMotor, OUTPUT);
  pinMode(enableLeftMotor, OUTPUT);
}

void loop() {
  int velocity;
  goStraight(5);   
  /*goStraight(0);   
  goStraight(-7);  
  goStraight(0);  */ 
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
  digitalWrite(leftMotorPin1, LOW);
  digitalWrite(leftMotorPin2, LOW);
  digitalWrite(rightMotorPin1, LOW);
  digitalWrite(rightMotorPin2, LOW);
  delay(1000);
}
void goForward(char speed){  
  digitalWrite(leftMotorPin1, HIGH);
  digitalWrite(leftMotorPin2, LOW);
  digitalWrite(rightMotorPin1, HIGH);
  digitalWrite(rightMotorPin2, LOW);
  analogWrite(enableRightMotor, speed);
  analogWrite(enableLeftMotor, speed);
  delay(1000);
}

void goBackward(char speed){
  digitalWrite(leftMotorPin1, LOW);
  digitalWrite(leftMotorPin2, HIGH);
  digitalWrite(rightMotorPin1, LOW);
  digitalWrite(rightMotorPin2, HIGH);
  analogWrite(enableRightMotor, speed);
  analogWrite(enableLeftMotor, speed);
  delay(1000);

}

void turnLeft(char speed){
  digitalWrite(leftMotorPin1, HIGH);
  digitalWrite(leftMotorPin2, LOW);
  digitalWrite(rightMotorPin1, LOW);
  digitalWrite(rightMotorPin2, HIGH);
  analogWrite(enableRightMotor, speed);
  analogWrite(enableLeftMotor, speed);
  delay(1000);

}

void turnRight(char speed){
  digitalWrite(leftMotorPin1, LOW);
  digitalWrite(leftMotorPin2, HIGH);
  digitalWrite(rightMotorPin1, HIGH);
  digitalWrite(rightMotorPin2, LOW);
  analogWrite(enableRightMotor, speed);
  analogWrite(enableLeftMotor, speed);
  delay(1000);

}




