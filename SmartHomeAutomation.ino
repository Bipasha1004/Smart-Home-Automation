#define GAS_SENSOR 34
#define FIRE_SENSOR 35
#define MOTION_SENSOR 27
#define RELAY_PIN 26
#define BUZZER 25

void setup() {
  Serial.begin(115200);

  pinMode(GAS_SENSOR, INPUT);
  pinMode(FIRE_SENSOR, INPUT);
  pinMode(MOTION_SENSOR, INPUT);

  pinMode(RELAY_PIN, OUTPUT);
  pinMode(BUZZER, OUTPUT);

  digitalWrite(RELAY_PIN, LOW);
  digitalWrite(BUZZER, LOW);
}

void loop() {

  int gasValue = analogRead(GAS_SENSOR);
  int fireValue = analogRead(FIRE_SENSOR);
  int motionValue = digitalRead(MOTION_SENSOR);

  Serial.println("---- Sensor Readings ----");
  Serial.print("Gas: ");
  Serial.println(gasValue);

  Serial.print("Fire: ");
  Serial.println(fireValue);

  Serial.print("Motion: ");
  Serial.println(motionValue);

  // Gas Alert
  if (gasValue > 400) {
    digitalWrite(BUZZER, HIGH);
    Serial.println("⚠ Gas Leakage Detected!");
  }

  // Fire Alert
  if (fireValue < 300) {
    digitalWrite(BUZZER, HIGH);
    Serial.println("🔥 Fire Detected!");
  }

  // Motion Detection
  if (motionValue == HIGH) {
    digitalWrite(RELAY_PIN, HIGH);
    Serial.println("🚶 Motion Detected - Appliance ON");
  } else {
    digitalWrite(RELAY_PIN, LOW);
  }

  delay(2000);
}
