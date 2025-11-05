const int trigPin = 7;
const int echoPin = 4;

long duration;
int distance;


char inB = 5;
char inA = 6;
char enA = 10;
char inD = 9; 
char inC = 8;
char enB = 11;

void goForward(int);
void goBackward(int);
void turnLeft(int);
void turnRight(int);
void stop(void);
void goStraight(int);

void setup() {
  pinMode(inA, OUTPUT);
  pinMode(inB, OUTPUT);
  pinMode(inC, OUTPUT);
  pinMode(inD, OUTPUT);
  pinMode(enA, OUTPUT);
  pinMode(enB, OUTPUT);

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  Serial.begin(9600);
}

void loop() {
  int velocity = 10; // Default velocity when moving forward

  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);
  distance = duration * 0.034 / 2;

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  if (distance < 5) {
    velocity = 0; // If obstacle is too close, stop
  }

  goStraight(velocity);
}

void goStraight(int velocity) {
  //velocity within the [-10,10]
  if (velocity > 10) {
    velocity = 10;
  } else if (velocity < -10) {
    velocity = -10;
  }

  int speed = map(abs(velocity), 0, 10, 0, 255);

  // direction based on the sign 
  if (velocity > 0) {
    goForward(speed);
  } else if (velocity < 0) {
    goBackward(speed);
  } else {
    stop(); // If velocity is 0, stop
  }
}

void stop() {
  digitalWrite(inA, LOW);
  digitalWrite(inB, LOW);
  digitalWrite(inC, LOW);
  digitalWrite(inD, LOW);
}

void goForward(int speed) {
  digitalWrite(inA, HIGH);
  digitalWrite(inB, LOW);
  digitalWrite(inC, HIGH);
  digitalWrite(inD, LOW);
  analogWrite(enA, speed);
  analogWrite(enB, speed);
}

void goBackward(int speed) {
  digitalWrite(inA, LOW);
  digitalWrite(inB, HIGH);
  digitalWrite(inC, LOW);
  digitalWrite(inD, HIGH);
  analogWrite(enA, speed);
  analogWrite(enB, speed);
}

void turnLeft(int speed) {
  digitalWrite(inA, HIGH);
  digitalWrite(inB, LOW);
  digitalWrite(inC, LOW);
  digitalWrite(inD, HIGH);
  analogWrite(enA, speed);
  analogWrite(enB, speed);
}

void turnRight(int speed) {
  digitalWrite(inA, LOW);
  digitalWrite(inB, HIGH);
  digitalWrite(inC, HIGH);
  digitalWrite(inD, LOW);
  analogWrite(enA, speed);
  analogWrite(enB, speed);
}
