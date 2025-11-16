// servor 1 bottom for claw
#include <Servo.h>


//Servo myservo;  // create servo object to control a servo
// twelve servo objects can be created on most boards

int pos1 = 0;    // variable to store the servo position





Servo myservo1;



void initiliseservo1 (void);




void setup() 
{
  //pinMode(servoPin, OUTPUT);
  myservo1.attach(3);  // attaches the servo on pin 9 to the servo object
 
}

void loop() 
{
  //initail startup 

  initiliseservo1 ();

  

}

void initiliseservo1 ()
{ 
 //servo 1 bottom rotating 180
  //delay(10000); // Wait for 10 seconds 

  /*for (pos1 = 0; pos1 <= 180; pos1 += 1) { // goes from 0 degrees to 180 degrees
    // in steps of 1 degree
    Serial.print("initiliseservo1");
    myservo1.write(pos1);              // tell servo to go to position in variable 'pos'
    delay(15);                       // waits 15 ms for the servo to reach the position
  }

  //delay(10000); // Wait for 10 seconds 

  for (pos1 = 180; pos1 >= 0; pos1 -= 1) { // goes from 180 degrees to 0 degrees
    // in steps of 1 degree
    myservo1.write(pos1);              // tell servo to go to position in variable 'pos'
    delay(15);                       // waits 15 ms for the servo to reach the position
  }*/


for (pos1 = 180; pos1 <= 180; pos1 += 1) { // goes from 0 degrees to 180 degrees
    // in steps of 1 degree
    Serial.print("initiliseservo1");
    myservo1.write(pos1);              // tell servo to go to position in variable 'pos'
    delay(15);                       // waits 15 ms for the servo to reach the position
  }

  //delay(10000); // Wait for 10 seconds 

  for (pos1 = 180; pos1 >= 180; pos1 -= 1) { // goes from 180 degrees to 0 degrees
    // in steps of 1 degree
    myservo1.write(pos1);              // tell servo to go to position in variable 'pos'
    delay(15);                       // waits 15 ms for the servo to reach the position
  }
}

