// servor 1 bottom for claw
#include <Servo.h>


//Servo myservo;  // create servo object to control a servo
// twelve servo objects can be created on most boards
//upright 135 degree


int pos3 = 135; //30

Servo myservo3;



void initiliseservo3 (void);




void setup() 
{
  //pinMode(servoPin, OUTPUT);
  
  myservo3.attach(6);  // attaches the servo on pin 9 to the servo object

}

void loop() 
{
  //initail startup 
 

  initiliseservo3 ();
  //myservo3.write(20); 
}



void initiliseservo3 ()
{ 

  //servo 3 (initiliase STEP2)
  //myservo3.write(pos3);  

  /*for (pos3 = 20; pos3 <= 50; pos3 += 1)
  { // goes from 0 degrees to 180 degrees
    // in steps of 1 degree
    myservo3.write(pos3);              // tell servo to go to position in variable 'pos'
    delay(60);                       // waits 15 ms for the servo to reach the position
  }
  delay(10000);  //delay for 10 seconds 
  for (pos3 = 50; pos3 >= 20; pos3 -= 1) 
  { // goes from 180 degrees to 0 degrees
    myservo3.write(pos3);              // tell servo to go to position in variable 'pos'
    delay(60);                       // waits 15 ms for the servo to reach the position
  }*/

  for (pos3 = 5; pos3 <= 50; pos3 += 1)
  { // goes from 0 degrees to 180 degrees
    // in steps of 1 degree
    myservo3.write(pos3);              // tell servo to go to position in variable 'pos'
    delay(60);                       // waits 15 ms for the servo to reach the position
  }
  delay(10000);  //delay for 10 seconds 
  for (pos3 = 50; pos3 >= 5; pos3 -= 1) 
  { // goes from 180 degrees to 0 degrees
    myservo3.write(pos3);              // tell servo to go to position in variable 'pos'
    delay(60);                       // waits 15 ms for the servo to reach the position
  }

}




