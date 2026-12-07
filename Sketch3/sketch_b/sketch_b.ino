// Question 2 : Analog light zone monitor
void setup() {
  // put your setup code here, to run once:
  pinMode (A1 , INPUT ); // > ldr sensor 
  Serial.begin(9600) ;
}

void loop() {
  // put your main code here, to run repeatedly:
  int reading = analogRead (A1) ;
  int percent = map (reading , 0 , 1023 , 0 , 100 );
  if (reading < 300  ){
    Serial.print("Raw: ");
    Serial.print(reading);
    Serial.print(" | ");
    Serial.print(percent);
    Serial.print("% -> DARK ");

    Serial.println();
  }
  else if (reading <= 700 ){
    Serial.print("Raw: ");
    Serial.print(reading);
    Serial.print(" | ");
    Serial.print(percent);
    Serial.print("% -> DIM ");

    Serial.println();
  }
  else {
    Serial.print("Raw: ");
    Serial.print(reading);
    Serial.print(" | ");
    Serial.print(percent);
    Serial.print("% -> BRIGHT ");

    Serial.println();
  }
  delay(250) ;
}
