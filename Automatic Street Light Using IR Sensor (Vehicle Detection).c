// IR sensor pins
int ir1 = 2;
int ir2 = 3;
int ir3 = 4;

// LED pins
int led1 = 8;
int led2 = 9;
int led3 = 10;

void setup() {
  // Set IR pins as INPUT
  pinMode(ir1, INPUT);
  pinMode(ir2, INPUT);
  pinMode(ir3, INPUT);

  // Set LED pins as OUTPUT
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);

  Serial.begin(9600);
}

void loop() {

  int sensor1 = digitalRead(ir1);
  int sensor2 = digitalRead(ir2);
  int sensor3 = digitalRead(ir3);

  // IR1 control
  if (sensor1 == LOW) {      // Object detected
    digitalWrite(led1, HIGH);
    Serial.println("Object detected at Sensor 1");
  } else {
    digitalWrite(led1, LOW);
  }

  // IR2 control
  if (sensor2 == LOW) {
    digitalWrite(led2, HIGH);
    Serial.println("Object detected at Sensor 2");
  } else {
    digitalWrite(led2, LOW);
  }

  // IR3 control
  if (sensor3 == LOW) {
    digitalWrite(led3, HIGH);
    Serial.println("Object detected at Sensor 3");
  } else {
    digitalWrite(led3, LOW);
  }

  delay(20);
}