// Question 6 : Smart multi-mode desk lamp 
void setup() {
  // put your setup code here, to run once:
  pinMode ( D2 , INPUT ); // > mode button
  pinMode ( A0 , INPUT ); // > potentiometer
  pinMode ( A1 , INPUT ); // > ldr sensor 
  pinMode ( D9 , OUTPUT ); // > pwm led
  pinMode ( D7 , OUTPUT ); // > status led
  Serial.begin(9600) ;
}

void loop() {
  // put your main code here, to run repeatedly:
  int pwm = 0 ;
  int button_reading = digitalRead(D2);
  int ldr_reading = analogRead(A1);
  int pot_reading = analogRead(A0);

  if (button_reading == HIGH ){
    // BREATHE MODE ON
    Serial.print("Mode: BREATHE  | ");
    for (int pwm = 0 ; pwm <= 255 ; pwm += 51){
      analogWrite( D9 , pwm );
      delay(100);
    }

    for (int pwm = 204 ; pwm >= 0  ; pwm -= 51 ){
      analogWrite( D9 , pwm );
      delay(100);
    }

    if (ldr_reading > 700 ){
       Serial.print("LDR: ");
       Serial.print(ldr_reading );
       Serial.print(" (BRIGHT) | ");
    }
    else if (ldr_reading > 300 ){
      Serial.print("LDR: ");
      Serial.print(ldr_reading );
      Serial.print(" (DIM) | ");
    }
    else {
      Serial.print("LDR: ");
      Serial.print(ldr_reading );
      Serial.print(" (DARK) | ");
    }
      
    Serial.print("Lamp PWM: ");
    Serial.print(pwm);
    Serial.print("  | ");

    int delay_time = map (pot_reading , 0 , 1023 , 1000 , 100 );
    digitalWrite( D7 , HIGH );
    delay(delay_time );
    digitalWrite( D7 , LOW );
    delay(delay_time );
    Serial.print("Delay: ");
    Serial.print(delay_time);
    Serial.print(" ms");

    Serial.println();
  }

  else {
    if (ldr_reading > 700 ){
      // AUTO-OFF MODE ON 
      analogWrite( D9 , 0 );
      Serial.print("Mode: AUTO-OFF  |");
      Serial.print("LDR: ");
      Serial.print(ldr_reading );
      Serial.print(" (BRIGHT) | ");
    }

    else {
      // DIMMER MODE ON
      Serial.print("Mode: DIMMER    |");
      if (ldr_reading >= 300 ){
         Serial.print("LDR: ");
         Serial.print(ldr_reading );
         Serial.print(" (DIM) | ");
      }
      else {
         Serial.print("LDR: ");
         Serial.print(ldr_reading );
         Serial.print(" (DARK) | ");
      }
      int new_pot_reading = constrain (pot_reading , 150 , 850 );
      pwm = map (new_pot_reading , 150 , 850 , 0 , 255 );
      analogWrite( D9 , pwm );
    }

    Serial.print("Lamp PWM: ");
    Serial.print(pwm );
    Serial.print("  | ");

    int delay_time = map (pot_reading , 0 , 1023 , 1000 , 100 );
    digitalWrite( D7 , HIGH );
    delay(delay_time );
    digitalWrite( D7 , LOW );
    delay(delay_time );
    Serial.print("Delay: ");
    Serial.print(delay_time);
    Serial.print(" ms");

    Serial.println();
  }
  
}
