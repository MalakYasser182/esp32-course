// Question 5: Smooth PWM breathing led
void setup() {
  // put your setup code here, to run once:
  pinMode ( D9 , OUTPUT ); // > LED
  Serial.begin(9600) ;
}

void loop() {
  // put your main code here, to run repeatedly:
  for (int pwm = 0 ; pwm <= 255 ; pwm += 51){
    int percent = map (pwm , 0 , 255 , 0 , 100 );
    analogWrite( D9 , pwm );
    Serial.print("PWM: ")
    Serial.print(pwm);
    Serial.print(" (");
    Serial.print(percent);
    Serial.print("%)");
    Serial.println();
    delay(150);
  }
  for (pwm = 204 ; pwm >= 0  ; pwm -= 51 ){
    int percent = map (pwm , 0 , 255 , 0 , 100 );
    analogWrite( D9 , pwm );

    Serial.print("PWM: ");
    Serial.print(pwm);
    Serial.print(" (");
    Serial.print(percent);
    Serial.print("%)");

    Serial.println();

    delay(150);
  }
}
