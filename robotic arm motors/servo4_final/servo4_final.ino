// servor 1 bottom for claw
#include <Servo.h>


//Servo myservo;  // create servo object to control a servo
// twelve servo objects can be created on most boards
//upright 75 degree

int pos4 =0;

Servo myservo4;

void initiliseservo4 (void);

void setup() 
{
  //pinMode(servoPin, OUTPUT);

  myservo4.attach(9);  // attaches the servo on pin 9 to the servo object

}

void loop() 
{
  //initail startup 
  

  initiliseservo4 ();
  //myservo4.write(170); 

}


void initiliseservo4 ()
{
  
    /*for (pos4 =180; pos4 >= 160; pos4 -= 1) 
  { // goes from 180 degrees to 0 degrees
    myservo4.write(pos4);              // tell servo to go to position in variable 'pos'
    delay(50);                       // waits 15 ms for the servo to reach the position
  }
 delay(5000);
 //delay(5000);
 for (pos4 = 160; pos4 <= 180; pos4 += 1)
  { // goes from 0 degrees to 180 degrees
    // in steps of 1 degree
    myservo4.write(pos4);              // tell servo to go to position in variable 'pos'
    delay(50);                       // waits 15 ms for the servo to reach the position
  }*/


 for (pos4 = 0; pos4 <= 180; pos4 += 1)
  { // goes from 0 degrees to 180 degrees
    // in steps of 1 degree
    myservo4.write(pos4);              // tell servo to go to position in variable 'pos'
    delay(50);                       // waits 15 ms for the servo to reach the position
  }
  //delay(5000);
 

//uptight 
  /*for (pos4 = 90; pos4 <= 75; pos4 += 1)
  { // goes from 0 degrees to 180 degrees
    // in steps of 1 degree
    myservo4.write(pos4);              // tell servo to go to position in variable 'pos'
    delay(50);                       // waits 15 ms for the servo to reach the position
  }
  delay(5000);
   for (pos4 =75; pos4 >= 75; pos4 -= 1) 
  { // goes from 180 degrees to 0 degrees
    myservo4.write(pos4);              // tell servo to go to position in variable 'pos'
    delay(50);                       // waits 15 ms for the servo to reach the position
  }*/
  
  
}
