//Motor PWM Ramp

uint8_t PWM_Val;
#define PWM_PIN 3

void setup() {
  // put your setup code here, to run once:
  pinMode(PWM_PIN, OUTPUT);
  digitalWrite(PWM_PIN, LOW);
  Serial.begin(115200);
}

void loop() {
  // put your main code here, to run repeatedly:
  for(PWM_Val = 0; PWM_Val < 255; PWM_Val++)
  {
    analogWrite(PWM_PIN, PWM_Val);
    analogWrite(13, PWM_Val);
    Serial.println(PWM_Val);
    delay(50);
  }

  for(PWM_Val = 255; PWM_Val > 0; PWM_Val--)
  {
    analogWrite(PWM_PIN, PWM_Val);
    analogWrite(13, PWM_Val);
    Serial.println(PWM_Val);
    delay(50);
  }
}
