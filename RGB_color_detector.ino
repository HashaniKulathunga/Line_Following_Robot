const int redPin = 11;
const int greenPin = 12;
const int bluePin = 13;
const int LDRPin = A0;

void setup() {
  Serial.begin(9600);
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);
}

void loop() {
  // Turn off all LEDs
  digitalWrite(redPin, LOW);
  digitalWrite(greenPin, LOW);
  digitalWrite(bluePin, LOW);
  delay(50); // Wait for 1 second for stability
  
  // Turn on Red LED
  digitalWrite(redPin, HIGH);
  delay(100); // Wait for a brief period
  int redIntensity = analogRead(LDRPin);

  // Turn on Green LED
  digitalWrite(redPin, LOW);
  digitalWrite(greenPin, HIGH);
  delay(100); // Wait for a brief period
  int greenIntensity = analogRead(LDRPin);

  // Turn on Blue LED
  digitalWrite(greenPin, LOW);
  digitalWrite(bluePin, HIGH);
  delay(100); // Wait for a brief period
  int blueIntensity = analogRead(LDRPin);

  // Determine the color based on intensities
  Serial.print(redIntensity);
  Serial.print(", ");
  Serial.print(greenIntensity);
  Serial.print(", ");
  Serial.print(blueIntensity);
  Serial.print(", ");
  if (redIntensity > greenIntensity && redIntensity > blueIntensity) {
    Serial.println("Red");
  } else if (greenIntensity > redIntensity && greenIntensity > blueIntensity) {
    Serial.println("Green");
  } else if (blueIntensity > redIntensity && blueIntensity > greenIntensity) {
    Serial.println("Blue");
  } else if (redIntensity == greenIntensity && redIntensity == blueIntensity) {
    Serial.println("White");
  } else if (redIntensity == greenIntensity) {
    Serial.println("Yellow");
  } else if (redIntensity == blueIntensity) {
    Serial.println("Magenta");
  } else if (greenIntensity == blueIntensity) {
    Serial.println("Cyan");
  } else {
    Serial.println("Unknown Color");
  }
}

