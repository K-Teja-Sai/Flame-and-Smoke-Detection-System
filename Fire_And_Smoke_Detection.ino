#define SMOKE_SENSOR_DIGITAL 4   
#define FLAME_SENSOR 7           
#define BUZZER 8                 

void setup() 
{
  Serial.begin(9600);
  pinMode(SMOKE_SENSOR_DIGITAL, INPUT);
  pinMode(FLAME_SENSOR, INPUT);
  pinMode(BUZZER, OUTPUT);
  Serial.println("🔥 Flame and Smoke Detection System Initialized 🔥");
}

void loop() 
{
  int smokeDetected = digitalRead(SMOKE_SENSOR_DIGITAL); 
  int flameDetected = digitalRead(FLAME_SENSOR);         
  bool alert = false;
  if (smokeDetected == HIGH) 
  {
    Serial.println("🚨 Smoke Detected (Digital Output from MQ2)!");
    alert = true;
  }
  if (flameDetected == LOW) 
  {
    Serial.println("🚨 Flame Detected!");
    alert = true;
  }
  if (alert)
  {
    digitalWrite(BUZZER, HIGH);
  }
  else
  {
    Serial.println("✅ Environment Normal");
    digitalWrite(BUZZER, LOW);
  }
  delay(500);
}