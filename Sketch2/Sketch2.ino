int powerBillCalculator (int power , int hours , int hour_price = 3 ){
    int usage = power * hours ;           
    int total_bill = usage * hour_price ; 
    if (usage <= 20 )
      return total_bill ;
    else 
      return total_bill + 25 ;
}

bool alertChecker (int power , int hours  ){
  int usage = power * hours ; //local
  if (usage > 20 || power >= 10 )
      return 0 ;
  else return 1 ;
}

void budgetStatus (int total_bill , int budget_limit = 200 ){
  if ( total_bill <= budget_limit / 2  )
    Serial.print("Eco");
  else if ( total_bill <= budget_limit )
    Serial.print("Normal");
  else Serial.printf("Over by %d " , total_bill - budget_limit );
}

void setup() {
  Serial.begin(115200);

  // Question 1 : Power Bill calculator
  Serial.printf("6 KW , 3 h (default): %d " , powerBillCalculator (6 , 3 ) ) ;
  Serial.println() ;
  Serial.printf("8 KW , 3 h (default): %d " , powerBillCalculator (8 , 3 ));
  Serial.println() ;
  Serial.printf("5 KW , 2 h (price 4): %d " , powerBillCalculator (5 , 2 , 4 ));
  
  
  Serial.println() ;
  Serial.println() ;

  // Question 2 : Alert checker
  Serial.printf("6 KW for 3 h -> %s " , alertChecker(6 , 3)? "Ok " : "AlERT! ") ;
  Serial.println() ;
  Serial.printf("8 KW for 3 h -> %s " , alertChecker(8 , 3)? "Ok " : "AlERT! ") ;
  Serial.println() ;
  Serial.printf("10 KW for 1 h -> %s " , alertChecker(10 , 1)? "Ok " : "AlERT! ") ;

  Serial.println() ;
  Serial.println() ;

  // Question 3 : Budget status evaluator
  Serial.print("80 (default): ");
  budgetStatus(80);
  Serial.println() ;
  Serial.print("150 (default): ");
  budgetStatus(150);
  Serial.println() ;
  Serial.printf("150 (limit 120): ");
  budgetStatus(150 , 120 );
  
  Serial.println() ;
  Serial.println() ;

  // Question 4 : Unique Pair sum filter 
  int nums_size = 5 , count = 0  ; 
  int nums [5] = { 3 , 8 , 5 , 9 ,2 }; 
  for (int i = 0 ; i < nums_size ; i++){
    for (int j = i + 1 ; j < nums_size ; j++ ){
        int sum = nums[i] + nums[j] ;
        if (sum >= 12 ){
          Serial.printf("%d + %d = %d " , nums[i] , nums[j] , sum );
          count ++ ;
          Serial.println() ;
        }
    }
  }
  Serial.printf("Total pairs >= 12: %d " , count );
   
  Serial.println() ;
  Serial.println() ;

  // Question 5 : Running sums & grand total
  int nums_sum = 0 , total = 0 ;
  for (int k = 1 ; k <= 5 ; k++ ){
      nums_sum += k ;
      total += nums_sum ;
      Serial.printf("Up to %d: %d" , k , nums_sum );
      Serial.println();
  }
  Serial.printf("Grand Total: %d", total);

  Serial.println() ;
  Serial.println() ;

  //  Question 6 : Complete smart grid Audit
  int powers_size = 3 ;
  int powers[3] = { 5 , 8, 12 };
  int grand_total = 0 ;
  for (int l = 0 ; l < powers_size ; l++ ){ // loop across devices powers 
    int device_total_bill = 0 ;
    Serial.printf("Device %d (%d KW)" , l+1 , powers[l]);
    Serial.println() ;
    for (int m = 1 ; m <= 3 ; m++ ){ // loop across hours 1 - 3 
      int hour_bill = powerBillCalculator (powers[l] , m); // Calculates each hour bill
      device_total_bill += hour_bill ; // increments device's total bill
      Serial.printf("Hour %d: %d (sum %d ) -> %s " , m , hour_bill , device_total_bill , alertChecker(powers[l] , m )? "Ok " : "AlERT! ") ;
      Serial.println() ;
    }
    grand_total += device_total_bill ; // increments grand total 
    Serial.printf("Budget: ");
    budgetStatus(device_total_bill) ; // prints budget status 
    Serial.println() ;
  }
  Serial.printf("Grand Total: %d" , grand_total );
  int unsafe_count = 0 ;
  for (int n = 0 ; n < powers_size ; n++){
    for (int p = n + 1 ; p < powers_size ; p++ ){
      int powers_sum = powers[n] + powers[p] ;
      if (powers_sum >= 15 ){
         Serial.printf("%d + %d = %d " , powers[n] , powers[p] , powers_sum ); // prints every unique pair of devices whose combined power is 15Kw or more
         unsafe_count ++ ;
      }
      Serial.println() ;
    }
  }
  Serial.printf("Unsafe pairs >= 15: %d " , unsafe_count ); // prints count of unsafe pairs
  

}

void loop() {
  
  delay(10); 
}


