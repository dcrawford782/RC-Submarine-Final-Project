int pwm1 = 9; int pwm2 = 10;  // PWM setup. 9 = ENA, 10 = ENB
int f1 = 40; int r1 = 41;     // Left Motor, pin 40 = in1, pin 41 = in2
int f2 = 42; int r2 = 43;     // Right Motor, pin42 = in3, pin43 = in4

int surface = 0; int dive = 0; int reverse = 0; int forwards = 0;  // Control input variables
int left = 0; int right = 0; int status = 0; int status2 = 0;          // Other control input variables

int ms = 0; int t = 0; int i = 0;   // time, delay, and for loop variables



void Forwards(int ms){

  analogWrite(pwm1, 255); analogWrite(pwm2, 255); // Set the pwm of the left and right motor to be 255
  digitalWrite(f1, HIGH); digitalWrite(r1, LOW);  // set the left motor to go forwards
  digitalWrite(f2, HIGH); digitalWrite(r2, LOW);  // Set the right motor to go forwards
  delay(ms);                                      // Delay the function with the set amount of time given.

}


void Reverse(int ms){

  analogWrite(pwm1, 255); analogWrite(pwm2, 255); // Set the pwm of the left and right motor to be 255
  digitalWrite(f1, LOW); digitalWrite(r1, HIGH);  // set the left motor to go in reverse
  digitalWrite(f2, LOW); digitalWrite(r2, HIGH);  // Set the right motor to go in reverse
  delay(ms);

}


void F_Soft_TurnLeft(int ms){

  analogWrite(pwm1, 150); analogWrite(pwm2, 255); // Set the pwm of the left motor to be 60%, and the right motor to be 100%
  digitalWrite(f1, HIGH); digitalWrite(r1, LOW);  // set the left motor to go forwards
  digitalWrite(f2, HIGH); digitalWrite(r2, LOW);  // Set the right motor to go forwards
  delay(ms);                                      // Delay the function with the set amount of time given.

}


void F_Soft_TurnRight(int ms){

  analogWrite(pwm1, 255); analogWrite(pwm2, 150); // Set the pwm of the right motor to be 60%, and the left motor to be 100%
  digitalWrite(f1, HIGH); digitalWrite(r1, LOW);  // set the left motor to go forwards
  digitalWrite(f2, HIGH); digitalWrite(r2, LOW);  // Set the right motor to go forwards
  delay(ms);                                      // Delay the function with the set amount of time given.

}

void R_Soft_TurnLeft(int ms){

  analogWrite(pwm1, 150); analogWrite(pwm2, 255); // Set the pwm of the left motor to be 60%, and the right motor to be 100%
  digitalWrite(f1, LOW); digitalWrite(r1, HIGH);  // set the left motor to go in reverse
  digitalWrite(f2, LOW); digitalWrite(r2, HIGH);  // Set the right motor to go in reverse
  delay(ms);                                      // Delay the function with the set amount of time given.

}


void R_Soft_TurnRight(int ms){

  analogWrite(pwm1, 255); analogWrite(pwm2, 150); // Set the pwm of the right motor to be 60%, and the left motor to be 100%
  digitalWrite(f1, LOW); digitalWrite(r1, HIGH);  // set the left motor to go in reverse
  digitalWrite(f2, LOW); digitalWrite(r2, HIGH);  // Set the right motor to go in reverse
  delay(ms);                                      // Delay the function with the set amount of time given.

}


void Hard_TurnLeft(int ms){

  analogWrite(pwm1, 0); analogWrite(pwm2, 255);   // Set the pwm of the left motor to be 0%, and the right motor to be 100%
  digitalWrite(f1, HIGH); digitalWrite(r1, LOW);  // set the left motor to go forwards
  digitalWrite(f2, HIGH); digitalWrite(r2, LOW);  // Set the right motor to go forwards
  delay(ms);                                      // Delay the function with the set amount of time given.

}


void Hard_TurnRight(int ms){

  analogWrite(pwm1, 255); analogWrite(pwm2, 0);   // Set the pwm of the right motor to be 0%, and the left motor to be 100%
  digitalWrite(f1, HIGH); digitalWrite(r1, LOW);  // set the left motor to go forwards
  digitalWrite(f2, HIGH); digitalWrite(r2, LOW);  // Set the right motor to go forwards
  delay(ms);                                      // Delay the function with the set amount of time given.

}


void Stop(int ms){

  analogWrite(pwm1, 0); analogWrite(pwm2, 0);     // Set both motor's pwm to be 0.
  digitalWrite(f1, LOW); digitalWrite(r1, LOW);   // Stop left motor
  digitalWrite(f2, LOW); digitalWrite(r2, LOW);   // Stop Right motor
  delay(ms);                                      // Delay the function with the set amount of time given.

}


void Surface(int ms){

  Serial.println("The Sub is surfacing.");  // Print the statement "The Sub is surfacing" to the serial monitor


  for(i = 0; i < 1000; i++){    // Set a for loop to run for approximately 8 seconds
    PORTC = 0b00001001;         // turn on coils 1 and 4. trun off coils 2 and 3
    delay(ms);                  // Delay the function with the set amount of time given.
    PORTC = 0b00001100;         // turn on coils 3 and 4. trun off coils 2 and 1
    delay(ms);                  // Delay the function with the set amount of time given.
    PORTC = 0b00000110;         // turn on coils 3 and 2. trun off coils 4 and 1
    delay(ms);                  // Delay the function with the set amount of time given.
    PORTC = 0b00000011;         // turn on coils 1 and 2. trun off coils 4 and 3
    delay(ms);                  // Delay the function with the set amount of time given.
  }

}


void Dive(int ms){

  Serial.println("The Sub is diving.");   // Print the statement "The Sub is diving" to the serial monitor

  for(i = 0; i < 1000; i++){    // Set a for loop to run for approximately 8 seconds
    PORTC = 0b00000011;         // turn on coils 1 and 2. trun off coils 4 and 3
    delay(ms);                  // Delay the function with the set amount of time given.
    PORTC = 0b00000110;         // turn on coils 3 and 2. trun off coils 4 and 1
    delay(ms);                  // Delay the function with the set amount of time given.
    PORTC = 0b00001100;         // turn on coils 3 and 4. trun off coils 2 and 1
    delay(ms);                  // Delay the function with the set amount of time given.
    PORTC = 0b00001001;         // turn on coils 1 and 4. trun off coils 2 and 3
    delay(ms);                  // Delay the function with the set amount of time given.
  }

}



void setup() {
  // put your setup code here, to run once:

  Serial.begin(9600);   // Set the baud rate of the serial monitor
  DDRA = 0x00;          // Set port A to be all input
  DDRC = 0x0F;          // Set pins 37-34 to be output, and pins 33-30 to be input
  pinMode(pwm1, OUTPUT); pinMode(pwm2, OUTPUT); // Set pins 9 and 10 to be output
  pinMode(f1, OUTPUT); pinMode(r1, OUTPUT);     // Set pins 40 and 41 to be output
  pinMode(f2, OUTPUT); pinMode(r2, OUTPUT);     // Set pins 42 and 43 to be output

  delay(5000);    // Have a startup delay of 5 seconds

}

void loop() {
  // put your main code here, to run repeatedly:

  surface = digitalRead(22);  dive = digitalRead(23);     // Take the input of the surface and dive pins on the submarine mother board
  forwards = digitalRead(25); reverse = digitalRead(24);  // Take the input of the forwards and reverse pins on the submarine mother board
  left = digitalRead(26);     right = digitalRead(27);  // Take the input of the left and right pins on the submarine mother board
  status = digitalRead(28);   status2 = digitalRead(29);    // Take the input of the status and status2 pins on the submarine mother board


  if(surface == 0) { // If the surface pin reads 0 surface the sub
    Surface(2);        // Call the surface function
    

  } else if(dive == 0){ // If the dive pin reads 0 dive the sub
      Dive(2);          // Call the surface function

   } else if(forwards == 0 && left == 0){   // if both the forwards and left pin reads 0, move the sub forawrds and to the left
      F_Soft_TurnLeft(2);   // Call the forwards soft left function
      
    } else if(forwards == 0 && right == 0){ // if both the forwards and right pin reads 0, move the sub forawrds and to the right
        F_Soft_TurnRight(25);               // Call the forwards soft right function
        
      } else if(reverse == 0 && left == 0){ // if both the reverse and left pin reads 0, move the sub in reverse and to the left
          R_Soft_TurnLeft(2);   // Call the reverse soft left function
          
        } else if(reverse == 0 && right == 0){  // if both the reverse and right pin reads 0, move the sub in reverse and to the right
            R_Soft_TurnRight(2);

          } else if(reverse == 0){  // If the reverse pin reads 0 put the sub in reverse
              Reverse(2);           // call the reverse function

            } else if(left == 0){   // If the left pin reads 0, turn the sub hard left
                Hard_TurnLeft(2);   // call the turn hard left function

              } else if(right == 0){   // If the right pin reads 0, turn the sub hard right
                  Hard_TurnRight(2);    // call the turn hard right function

                } else if(forwards == 0){   // If the forwards pin reads 0 put the sub in forwards
                    Forwards(2);            // call the forwards function

                  } else {  // If none of the above conditions have been satisfied, bring the sub to rest.
                      Stop(2);    // Call the stop function 

                    }



}


