// servor 1 bottom for claw
#include <Servo.h>


//Servo myservo;  // create servo object to control a servo
 //twelve servo objects can be created on most boards

int pos1 = 0;    // variable to store the servo position

int pos2 = 160; //30

int pos3 = 5; //30

int pos4 = 0;//160

int pos5 = 180; //30



Servo myservo1;
Servo myservo2;
Servo myservo3;
Servo myservo4;
Servo myservo5;


void initiliseservo1 (void);
void initiliseservo2 (void);
void initiliseservo3 (void);
void initiliseservo4(void);
void initiliseservo5(void);




void setup() 
{
  //pinMode(servoPin, OUTPUT);
  myservo1.attach(3);  // attaches the servo on pin 9 to the servo object
  myservo2.attach(5);  // attaches the servo on pin 9 to the servo object
  myservo3.attach(6);  // attaches the servo on pin 9 to the servo object
  myservo4.attach(9);  // attaches the servo on pin 9 to the servo object
  myservo5.attach(10);  // attaches the servo on pin 9 to the servo object
}

void loop() 
{
  //initail startup 
  initiliseservo1 ();

  initiliseservo2 ();

  initiliseservo3 ();

  initiliseservo4();

  initiliseservo5();

  //myservo2.write(160);  
  //myservo3.write(5);
  //myservo4.write(160);  
  //myservo5.write(100);  
 


}

void initiliseservo1 ()
{ 
 //servo 1 bottom rotating 180
  //delay(10000); // Wait for 10 seconds 

  for (pos1 = 0; pos1 <= 180; pos1 += 1) { // goes from 0 degrees to 180 degrees
    // in steps of 1 degree
    Serial.print("initiliseservo1");
    myservo1.write(pos1);              // tell servo to go to position in variable 'pos'
    delay(15);                       // waits 15 ms for the servo to reach the position
  }

  delay(10000); // Wait for 10 seconds 

  for (pos1 = 180; pos1 >= 0; pos1 -= 1) { // goes from 180 degrees to 0 degrees
    // in steps of 1 degree
    myservo1.write(pos1);              // tell servo to go to position in variable 'pos'
    delay(15);                       // waits 15 ms for the servo to reach the position
  }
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
  //delay(100);                       // waits 15 ms for the servo to reach the position
  }


void initiliseservo3 ()
{ 

  //servo 3 (initiliase STEP2)
  //myservo3.write(pos3);  
  Serial.println(pos3);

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

void initiliseservo4()
{
    for (pos4 =180; pos4 >= 160; pos4 -= 1) 
  { // goes from 180 degrees to 0 degrees
    myservo4.write(pos4);              // tell servo to go to position in variable 'pos'
    delay(10);                       // waits 15 ms for the servo to reach the position
  }
 //delay(5000);
 //delay(5000);
 for (pos4 = 160; pos4 <= 180; pos4 += 1)
  { // goes from 0 degrees to 180 degrees
    // in steps of 1 degree
    myservo4.write(pos4);              // tell servo to go to position in variable 'pos'
    delay(10);                       // waits 15 ms for the servo to reach the position
  }
}

void initiliseservo5()
{

   for (pos5 =180; pos5 >= 100; pos5 -= 1) 
  { // goes from 180 degrees to 0 degrees
    myservo5.write(pos5);              // tell servo to go to position in variable 'pos'
    delay(50);                       // waits 15 ms for the servo to reach the position
  }
  delay(5000);

   for (pos5 = 100; pos5 <= 180; pos5 += 1)
  { // goes from 0 degrees to 180 degrees
    // in steps of 1 degree
    myservo5.write(pos5);              // tell servo to go to position in variable 'pos'
    delay(50);                       // waits 15 ms for the servo to reach the position
  }
}





