#define IR1Pin A0  // A0 input pin for IR sensor signal
int IR1_Val = 0;     // to store IR sensor 1 digital signal value

#define IR2Pin A1  // A0 input pin for IR sensor signal
int IR2_Val = 0;     // to store IR sensor 1 digital signal value

//for ultrasound 
#define TrigPin1 11   // U/S1 Trig connected to pin 11
#define EchoPin1 10   // U/S1 Echo connected to pin 10

//for LCD
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27,16,2);

//for car motor
#define motor_board_input_pin_IN2 6      //Connect to Arduino pin 6
#define motor_board_input_pin_IN1 9          //Connect to Arduino pin 9
#define motor_board_input_pin_IN4 3      //Connect to Arduino pin 3
#define motor_board_input_pin_IN3 5          //Connect to Arduino pin 5

//for car motor function
void forward(void); //Function prototype to move car forward
void tilt_left(void); //Function prototype to tilt car left
void tilt_right(void);
void brake(void);

//for ultrasound function
int getDistance(int EchoPin, int TrigPin);

void setup()
{
  
  Serial.begin(9600);   // Setup Serial Communication.             

  //for ir sensor  
/*  Serial.print("Digital Input value from IR1.\n");  
  Serial.print(IR1_Val);
  Serial.print("Digital Input value from IR1.\n");  
  Serial.print(IR2_Val);*/

  //for servo motor
    pinMode(IR1Pin, INPUT);
  pinMode(IR2Pin, INPUT);

  pinMode(motor_board_input_pin_IN2, OUTPUT); //IN2 use for motor A forward or reverse movement
  pinMode(motor_board_input_pin_IN1, OUTPUT); //IN1 use for motor A PWM with range from 0 to 255
  pinMode(motor_board_input_pin_IN4, OUTPUT); //IN4 use for motor B forward or reverse movement
  pinMode(motor_board_input_pin_IN3, OUTPUT); //IN3 use for motor B PWM with range from 0 to 255

  //for LCD
  pinMode(2, INPUT_PULLUP);
  pinMode(4, INPUT_PULLUP);
 /* PCICR |= B00000100; // Enable interrupts on PD port
  PCMSK2 |= B00010100; // Trigger interrupts on pins D2 and D4*/
  lcd.init();
  lcd.begin(16, 2);
  //lcd.backlight();
  //lcd.clear();
  //interrupts();
  //for stating up line
  lcd.setCursor(0,0);//start in top left
  lcd.begin(16, 2);
  lcd.print("Starting up...");
  delay(1500);
  //lcd.clear();

  //for robot is readady line
  lcd.setCursor(0, 0); // position cursor at character 0, line 0
  lcd.print("Robot is ready");
  delay(1500);
  //lcd.clear();

  //for Select mode 
  lcd.setCursor(0, 0); // position cursor at character 0, line 0
  lcd.print("Keep Clear!");
  lcd.setCursor(0, 0); // position cursor at character 0, line 1
  lcd.print("robot is moving");
  delay(100);
  //  lcd.clear();

  //for Ultrasound
  pinMode(TrigPin1, OUTPUT);  //Arduino's output, ranger's input
  pinMode(EchoPin1, INPUT);   //Arduino's input, ranger's output
}

void loop()
{
  //for ultrasound
  int Distance1;       // Ultrasound distances in cm
  Distance1 = getDistance(EchoPin1,TrigPin1);
  // display the obstacle distance in serial monitor 
  Serial.print("Distance1 = ");
  Serial.print(Distance1);
  Serial.println(" cm");
 

  IR1_Val = digitalRead(IR1Pin);
   Serial.print("Input Value1:");
   Serial.print(IR1_Val);        
   Serial.print("\n"); 

  IR2_Val = digitalRead(IR2Pin);
   Serial.print("Input Value2:");
   Serial.print(IR2_Val);        
   Serial.print("\n");          
 
   
  if( Distance1 <= 5)
    {
     brake();
     Serial.print("Stop");
     delay(30000);
    }

       if(digitalRead(IR2Pin) == 0)
       {
        if(digitalRead(IR1Pin) == 0)
        {
          forward();
        }
        else tilt_right();
        }
 
    
       else tilt_left();
        //Turn_right();
        //Full_speed_forward();
        //Turn_left();
    }






void forward()
{
  //right
  //Serial.println("Full speed forward for 2s");
  Serial.print("forward");
  digitalWrite(motor_board_input_pin_IN2, LOW);
  digitalWrite(motor_board_input_pin_IN1, HIGH);
  analogWrite(motor_board_input_pin_IN2, 60);     //2

  //left
  digitalWrite(motor_board_input_pin_IN4, HIGH);
  digitalWrite(motor_board_input_pin_IN3, LOW);
  analogWrite(motor_board_input_pin_IN4, 60);    //4

  //delay(2000);
}
  
void tilt_left()
{
  //Serial.println("Left");
  //right
  Serial.print("left");
  digitalWrite(motor_board_input_pin_IN2, HIGH);
  digitalWrite(motor_board_input_pin_IN1, HIGH);
  analogWrite(motor_board_input_pin_IN1, 150);
 

  //left
  digitalWrite(motor_board_input_pin_IN3, HIGH);
  digitalWrite(motor_board_input_pin_IN4, HIGH);
  analogWrite(motor_board_input_pin_IN4, 0); 
 

  //delay(2000);
}

void tilt_right()
{
  //Serial.println("Left");
  //right
  Serial.print("right");
  digitalWrite(motor_board_input_pin_IN1, HIGH);
  digitalWrite(motor_board_input_pin_IN2, HIGH);
  analogWrite(motor_board_input_pin_IN1, 0);

  //left
  digitalWrite(motor_board_input_pin_IN3, HIGH);
  digitalWrite(motor_board_input_pin_IN4, HIGH); 
    analogWrite(motor_board_input_pin_IN4, 150); 

 
}

void brake()
{
  Serial.println("Brake");
  digitalWrite(motor_board_input_pin_IN1, LOW);
  digitalWrite(motor_board_input_pin_IN2, LOW);
  digitalWrite(motor_board_input_pin_IN4, LOW);
  digitalWrite(motor_board_input_pin_IN3, LOW);
}
 
 int getDistance(int EchoPin, int TrigPin)
{
  int distance;
  long pulseDuration; //variable needed by the ultrasound sensor code
  // 1. Produce a 10 us (micro-second) HIGH pulse to trigger the sensor...
  digitalWrite(TrigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(TrigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(TrigPin, LOW);

  pulseDuration = pulseIn(EchoPin, HIGH);
  distance = pulseDuration / 58;  //  Convert to cm
  
  return distance;
}

