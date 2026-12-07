// Question 3 : Clamped Potentiometer dimmer 
void setup() {
  // put your setup code here, to run once:
  pinMode( A0 , INPUT ); // > potentiometer
  pinMode( D9 , OUTPUT ); // > led
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  int pot_reading = analogRead(A0);
  pot_reading = constrain (pot_reading , 150 , 850 );
  int pwm = map (pot_reading , 150 , 850 , 0 , 255 );
  analogWrite( D9 , pwm );

  Serial.print("Raw: ");
  Serial.print(pot_reading);
  Serial.print(" -> PWM: ");
  Serial.print(pwm);

  Serial.println();

  delay (150);


}
