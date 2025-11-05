const int irSensorPinR = 3;
const int irSensorPinL = 12; 


void setup() {
  Serial.begin(9600);
  pinMode(irSensorPinR, INPUT);
  pinMode(irSensorPinL, INPUT);
}

void loop() {
  int sensorValue1 = digitalRead(irSensorPinR);
  int sensorValue2 = digitalRead(irSensorPinL);
  Serial.print(sensorValue1);
  Serial.print(",");
  Serial.println(sensorValue2);
  delay(100); 
}

