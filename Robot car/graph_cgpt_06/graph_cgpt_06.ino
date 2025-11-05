const int inA = 5;  // Motor control pin 1
const int inB = 6;  // Motor control pin 2
const int enA = 10; // Motor enable pin
const int inC = 9;  // Motor control pin 3
const int inD = 8;  // Motor control pin 4
const int enB = 11; // Motor enable pin

void goForward(int speed);
void goBackward(int speed);
void stopMotors(void);

void setup() {
  pinMode(inA, OUTPUT);
  pinMode(inB, OUTPUT);
  pinMode(enA, OUTPUT);
  pinMode(inC, OUTPUT);
  pinMode(inD, OUTPUT);
  pinMode(enB, OUTPUT);
}

void loop() {
  // Velocity-time graph data
  int timePoints[] = {0, 2, 4, 6, 8};   // Time in seconds
  int velocityPoints[] = {0, 20, 10, 25, 0};  // Velocity in arbitrary units

  int totalPoints = sizeof(timePoints) / sizeof(timePoints[0]);

  for (int i = 0; i < totalPoints - 1; ++i) {
    int deltaTime = timePoints[i + 1] - timePoints[i];
    int acceleration = (velocityPoints[i + 1] - velocityPoints[i]) / deltaTime;

    int speed = map(velocityPoints[i], 0, 25, 0, 255);
    
    if (acceleration > 0) {
      goForward(speed);
    } else if (acceleration < 0) {
      goBackward(speed);
    }

    delay(deltaTime * 1000);

    stopMotors();
  }

  // Stop the car at the end
  stopMotors();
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

void stopMotors() {
  digitalWrite(inA, LOW);
  digitalWrite(inB, LOW);
  digitalWrite(inC, LOW);
  digitalWrite(inD, LOW);
  delay(1000);  // Delay for 1 second to simulate stopping
}

