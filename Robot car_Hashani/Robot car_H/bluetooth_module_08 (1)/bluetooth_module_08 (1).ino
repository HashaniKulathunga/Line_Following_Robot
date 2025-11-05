char inB = 5;
char inA = 6;
char enA = 10;
char inD = 9; 
char inC = 8;
char enB = 11;

void goForward(char);
void goBackward(char);
void turnLeft(char);
void turnRight(char);
void stop(void);
void goStraight(char);

void setup() {
  pinMode(inA, OUTPUT);
  pinMode(inB, OUTPUT);
  pinMode(inC, OUTPUT);
  pinMode(inD, OUTPUT);
  pinMode(enA, OUTPUT);
  pinMode(enB, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  readSerial();

}

void goStraight(char velocity) {
  // velocity within the [-10,10]
  if (velocity > 10) {
    velocity = 10;
  } else if (velocity < -10) {
    velocity = -10;
  }

  char speed = map(abs(velocity), 0, 10, 0, 255);

  // direction based on the sign
  if (velocity > 0) {
    goForward(speed);
  } else if (velocity < 0) {
    goBackward(speed);
  } else {
    stop();
  }
}

void stop() {
  digitalWrite(inA, LOW);
  digitalWrite(inB, LOW);
  digitalWrite(inC, LOW);
  digitalWrite(inD, LOW);
  analogWrite(enA, 0);
  analogWrite(enB, 0);
}

void goForward(char speed) {
  digitalWrite(inA, HIGH);
  digitalWrite(inB, LOW);
  digitalWrite(inC, HIGH);
  digitalWrite(inD, LOW);
  analogWrite(enA, speed);
  analogWrite(enB, speed);
}

void goBackward(char speed) {
  digitalWrite(inA, LOW);
  digitalWrite(inB, HIGH);
  digitalWrite(inC, LOW);
  digitalWrite(inD, HIGH);
  analogWrite(enA, speed);
  analogWrite(enB, speed);
}

void turnLeft(char speed) {
  digitalWrite(inA, HIGH);
  digitalWrite(inB, LOW);
  digitalWrite(inC, LOW);
  digitalWrite(inD, HIGH);
  analogWrite(enA, speed);
  analogWrite(enB, speed);
}

void turnRight(char speed) {
  digitalWrite(inA, LOW);
  digitalWrite(inB, HIGH);
  digitalWrite(inC, HIGH);
  digitalWrite(inD, LOW);
  analogWrite(enA, speed);
  analogWrite(enB, speed);
}

void readSerial() {
  if (Serial.available()) {
    char command = Serial.read();
    // Process the received command, e.g., call functions based on the command
    processCommand(command);
  }
}

void processCommand(char command) {
  switch (command) {
    case 'F':
      goStraight(10);
      break;
    case 'B':
      goStraight(-10);
      break;
    case 'H':
      goStraight(5);
      break;
    case 'L':
      turnLeft(100);
      break;
    case 'R':
      turnRight(100);
      break;
    case 'S':
      stop();
      break;
  }
}

