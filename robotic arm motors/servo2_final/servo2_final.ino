// servor 1 bottom for claw
#include <Servo.h>


//Servo myservo;  // create servo object to control a servo
// twelve servo objects can be created on most boards
//upright is degree 96
//resting place will be 160 

int pos2 = 160; //30
//int pos2 

Servo myservo2;


void initiliseservo2 (void);

void setup() 
{
  //pinMode(servoPin, OUTPUT);
 
  myservo2.attach(5);  // attaches the servo on pin 9 to the servo object
 
}

void loop() 
{
  //initail startup 

 

  initiliseservo2 ();
  //myservo2.write(0);

}

void initiliseservo2 ()
{ 
 //servo 2 (initiliase STEP1)
 //myservo2.write(pos2);  

   for (pos2 = 160; pos2 >= 60; pos2 -= 1) { // goes from 180 degrees to 0 degrees
    // in steps of 1 degree
    myservo2.write(pos2);              // tell servo to go to position in variable 'pos'
    delay(10);                       // waits 15 ms for the servo to reach the position
  }

  delay(100000); // Wait for 10 seconds 

  for ( pos2 = 60; pos2 <= 160; pos2 += 1) 
  { // goes from 0 degrees to 180 degrees
    // in steps of 1 degree
    myservo2.write(pos2);              // tell servo to go to position in variable 'pos'
    delay(10);                       // waits 15 ms for the servo to reach the position
  }

   


  //upright 
  /*for (pos2 = 96; pos2 >= 98; pos2 -= 1) { // goes from 180 degrees to 0 degrees
    // in steps of 1 degree
    myservo2.write(pos2);              // tell servo to go to position in variable 'pos'
    delay(10);                       // waits 15 ms for the servo to reach the position
  }
 
  //delay(10000);

  for ( pos2 = 96; pos2 <= 98; pos2 += 1) 
  { // goes from 0 degrees to 180 degrees
    // in steps of 1 degree
    myservo2.write(pos2);              // tell servo to go to position in variable 'pos'
    delay(10);                       // waits 15 ms for the servo to reach the position
  }*/


  }



