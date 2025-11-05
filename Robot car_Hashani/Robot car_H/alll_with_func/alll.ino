#define IR_SENSOR_RIGHT 12
#define IR_SENSOR_LEFT 3
#define trigPin 7
#define echoPin 4

const int redPin = A0;
const int greenPin = A1;
const int bluePin = A2;
const int LDRPin = A3;
const int buzzerPin = 2; 

//Right motor
const int enableRightMotor = 10;
const int rightMotorPin1 = 8;
const int rightMotorPin2 = 9;

//Left motor
const int enableLeftMotor = 11;
const int leftMotorPin1 = 6;
const int leftMotorPin2 = 5;

void lineFollower(int MOTOR_SPEED);
void obstacleDetect();
void rgbSensor();
void buzzerSound(int time);

void setup(){
  Serial.begin(9600);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);
  pinMode(LDRPin, INPUT);

  pinMode(enableRightMotor, OUTPUT);
  pinMode(rightMotorPin1, OUTPUT);
  pinMode(rightMotorPin2, OUTPUT);

  pinMode(enableLeftMotor, OUTPUT);
  pinMode(leftMotorPin1, OUTPUT);
  pinMode(leftMotorPin2, OUTPUT);

  pinMode(buzzerPin, OUTPUT);  // Set buzzer pin as output

  pinMode(IR_SENSOR_RIGHT, INPUT);
  pinMode(IR_SENSOR_LEFT, INPUT);

  rotateMotor(0, 0);
}

void loop(){
  lineFollower(90);
  obstacleDetect();
  rgbSensor();
}

void lineFollower(int MOTOR_SPEED){
  int rightIRSensorValue = digitalRead(IR_SENSOR_RIGHT);
  int leftIRSensorValue = digitalRead(IR_SENSOR_LEFT);

  //If none of the sensors detects black line, then go straight
  if (rightIRSensorValue == HIGH && leftIRSensorValue == HIGH)
  {
    rotateMotor(MOTOR_SPEED, MOTOR_SPEED);
  }
  //If right sensor detects black line, then turn right
  else if (rightIRSensorValue == LOW && leftIRSensorValue == HIGH)
  {
    rotateMotor(-MOTOR_SPEED, MOTOR_SPEED);
  }
  //If left sensor detects black line, then turn left
  else if (rightIRSensorValue == HIGH && leftIRSensorValue == LOW)
  {
    rotateMotor(MOTOR_SPEED, -MOTOR_SPEED);
  }
  //If both the sensors detect black line, then stop
  else if (rightIRSensorValue == LOW && leftIRSensorValue == LOW)
  {
    rotateMotor(MOTOR_SPEED, MOTOR_SPEED);
  }
}

void rotateMotor(int rightMotorSpeed, int leftMotorSpeed)
{
  if (rightMotorSpeed < 0)
  {
    digitalWrite(rightMotorPin1, LOW);
    digitalWrite(rightMotorPin2, HIGH);
  }
  else if (rightMotorSpeed > 0)
  {
    digitalWrite(rightMotorPin1, HIGH);
    digitalWrite(rightMotorPin2, LOW);
  }
  else
  {
    digitalWrite(rightMotorPin1, LOW);
    digitalWrite(rightMotorPin2, LOW);
  }

  if (leftMotorSpeed < 0)
  {
    digitalWrite(leftMotorPin1, LOW);
    digitalWrite(leftMotorPin2, HIGH);
  }
  else if (leftMotorSpeed > 0)
  {
    digitalWrite(leftMotorPin1, HIGH);
    digitalWrite(leftMotorPin2, LOW);
  }
  else
  {
    digitalWrite(leftMotorPin1, LOW);
    digitalWrite(leftMotorPin2, LOW);
  }

  analogWrite(enableRightMotor, abs(rightMotorSpeed));
  analogWrite(enableLeftMotor, abs(leftMotorSpeed));
}

void obstacleDetect(){

  long duration, distance;

  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);
  distance = (duration / 2) / 29.1;

  if (distance < 8)
  {
    Serial.println(1);
  }
  else
  {
    Serial.println(0);
  }
  delay(20);
}

void rgbSensor(){
  // Turn off all LEDs
  analogWrite(redPin, 0);
  analogWrite(greenPin, 0);
  analogWrite(bluePin, 0);
  delay(20); // Allow some time for the LEDs to turn off

  // Turn on Red LED
  analogWrite(redPin, 255);  // Full intensity
  delay(20); // Wait for a brief period
  int redIntensity = analogRead(LDRPin);

  // Turn off Red LED
  analogWrite(redPin, 0);  // Turn off red
  delay(20); // Allow some time for the LED to turn off

  // Turn on Green LED
  analogWrite(greenPin, 255);  // Full intensity
  delay(20); // Wait for a brief period
  int greenIntensity = analogRead(LDRPin);

  // Turn off Green LED
  analogWrite(greenPin, 0);  // Turn off green
  delay(20); // Allow some time for the LED to turn off

  // Turn on Blue LED
  analogWrite(bluePin, 255);  // Full intensity
  delay(20); // Wait for a brief period
  int blueIntensity = analogRead(LDRPin);

  // Turn off Blue LED
  analogWrite(bluePin, 0);  // Turn off blue
  delay(20); // Allow some time for the LED to turn off

  // Determine the color based on intensities
  Serial.print(redIntensity);
  Serial.print(",");
  Serial.print(greenIntensity);
  Serial.print(",");
  Serial.print(blueIntensity);



  if (redIntensity > 150 && greenIntensity > 150 && blueIntensity > 150) {
    Serial.println("White");
  } else if (70 > redIntensity && 90> greenIntensity && 70 > blueIntensity) {
    Serial.println("Black");
  }else if (redIntensity > greenIntensity && redIntensity > blueIntensity) {
    Serial.println("Red");
    buzzerSound(20);
  } else if (greenIntensity > redIntensity && greenIntensity > blueIntensity) {
    Serial.println("Green");
  } else if (blueIntensity > redIntensity && blueIntensity > greenIntensity) {
    Serial.println("Blue");
  } else {
    Serial.println("Unknown Color");
  }
}

void buzzerSound(int time){
    digitalWrite(buzzerPin, HIGH);
    delay(time);
    digitalWrite(buzzerPin, LOW);
}







