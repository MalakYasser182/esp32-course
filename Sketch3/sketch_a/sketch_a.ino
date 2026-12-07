// Question 1 : Button and dual led indicator
void setup() {
  // put your setup code here, to run once:
  pinMode( D2 , INPUT );   // > push button
  pinMode( D7 , OUTPUT );  // > Active led
  pinMode( D8 , OUTPUT );  // > StandBy led
  Serial.begin( 9600 );
}

void loop() {
  // put your main code here, to run repeatedly:
  int reading = digitalRead(D2);
  if (reading == HIGH ){
    digitalWrite( D7 , HIGH );
    digitalWrite( D8 , LOW );
    Serial.print("Button: PRESSED | Active LED ON ");
    Serial.println();
  }
  else {
    digitalWrite( D7 , LOW );
    digitalWrite( D8 , HIGH );
    Serial.print("Button: RELEASED | Standby LED ON ");
    Serial.println();
  }
  delay(200);
}
