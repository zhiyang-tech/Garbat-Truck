// servor 1 bottom for claw
#include <Servo.h>


//Servo myservo;  // create servo object to control a servo
// twelve servo objects can be created on most boards
int pos5 = 0; //30

Servo myservo5;

void initiliseservo5 (void);




void setup() 
{
  //pinMode(servoPin, OUTPUT);

  myservo5.attach(11);  // attaches the servo on pin 9 to the servo object
}

void loop() 
{
  //initail startup 
 

  //initiliseservo5 ();
  myservo5.write(pos5);
}



void initiliseservo5 ()
{

   for (pos5 =0; pos5 >= ; pos5 -= 1) 
  { // goes from 180 degrees to 0 degrees
    myservo5.write(pos5);              // tell servo to go to position in variable 'pos'
    delay(50);                       // waits 15 ms for the servo to reach the position
  }
  //delay(5000);

   for (pos5 = 0; pos5 <= 0; pos5 += 1)
  { // goes from 0 degrees to 180 degrees
    // in steps of 1 degree
    myservo5.write(pos5);              // tell servo to go to position in variable 'pos'
    delay(50);                       // waits 15 ms for the servo to reach the position
  }
 // myservo5.write(180);
}

