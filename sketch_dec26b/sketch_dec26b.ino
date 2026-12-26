const int left = 35;
const int center = 32;
const int right = 33;


void setup() {
  Serial.begin(115200);
  pinMode(left, INPUT);
  pinMode(center, INPUT);
  pinMode(right, INPUT);

}

void loop() {
  int sensorStateL = digitalRead(left);
  int sensorStateCEN = digitalRead(center);
  int sensorStateR = digitalRead(right);

  Serial.print("LEFT: ");
  if (sensorStateL == LOW) {
    Serial.println("HIGH");
    } else {
      Serial.println("LOW");

    }

  Serial.print("CENTER: ");
  if (sensorStateCEN == LOW) {
    Serial.println("HIGH");
    } else {
      Serial.println("LOW");

    }
  
  Serial.print("RIGHT: ");
  if (sensorStateR == HIGH) {
    Serial.println("HIGH");
    } else {
      Serial.println("LOW");

    }
    
  Serial.println("=");
  delay(250);
}
