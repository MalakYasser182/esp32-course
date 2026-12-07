// Question 4: Variable speed blink
void setup() {
  // put your setup code here, to run once:
  pinMode ( A0 , INPUT ); // > potentiometer 
  pinMode ( D7 , OUTPUT ); // > led 
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  int pot_reading = analogRead(A0) ; 
  int delay_time = map (pot_reading , 0 , 1023 , 1000 , 100 );
  digitalWrite( D7 , HIGH );

  Serial.print("Raw: ");
  Serial.print(pot_reading);
  Serial.print(" -> Blink delay: ");
  Serial.print(delay_time);
  Serial.print(" ms");
  Serial.println();

  delay(delay_time );

  digitalWrite( D7 , LOW );

  delay(delay_time );


}
