
#define MOTOR1_PIN 23
#define MOTOR2_PIN 22

void setup() {
  // Configure pins as outputs
  pinMode(MOTOR1_PIN, OUTPUT);
  pinMode(MOTOR2_PIN, OUTPUT);

  // Turn motors OFF initially
  digitalWrite(MOTOR1_PIN, LOW);
  digitalWrite(MOTOR2_PIN, LOW);
}

void loop() {
  // Turn motors ON
  digitalWrite(MOTOR1_PIN, HIGH);
  digitalWrite(MOTOR2_PIN, HIGH);

  delay(2000);  // stay on 2 seconds

  // Turn motors OFF
  digitalWrite(MOTOR1_PIN, LOW);
  digitalWrite(MOTOR2_PIN, LOW);

  delay(2000);  // stay off 2 seconds
}