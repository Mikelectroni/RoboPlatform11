#include <AFMotor.h> 
#include <Servo.h>
#include <HCSR04.h>

int val;
char blu;  
char speed; 

HCSR04 hc(5, 6); //initialisation class HCSR04 (trig pin , echo pin)

AF_DCMotor motor1(1);
AF_DCMotor motor2(2); 
AF_DCMotor motor3(3); 
AF_DCMotor motor4(4); 
Servo myservo; 
int pos = 0; 
void setup() {
  Serial.begin(9600);
 
  motor1.setSpeed(155); // задаем максимальную скорость мотора
  motor1.run(RELEASE);   // останавливаем мотор
  motor2.setSpeed(155); // задаем максимальную скорость мотора
  motor2.run(RELEASE);   // останавливаем мотор
  motor3.setSpeed(155); // задаем максимальную скорость мотора
  motor3.run(RELEASE);   // останавливаем мотор
  motor4.setSpeed(155); // задаем максимальную скорость мотора
  motor4.run(RELEASE);

}

void loop() {

    Serial.println(hc.dist()); // return curent distance in serial
    delay(60);                 // we suggest to use over 60ms measurement cycle, in order to prevent trigger signal to the echo signal.
  
  if (Serial.available())
    {
      blu = Serial.read();
      speed = Serial.read();
        if (speed == 1){
            motor1.setSpeed(90);
            motor2.setSpeed(90);
            motor3.setSpeed(90);
            motor4.setSpeed(90);
          }
          if (speed == 3) {
            motor1.setSpeed(135);
            motor2.setSpeed(135);
            motor3.setSpeed(135);
            motor4.setSpeed(135);
          }
          
        if (blu == 'F') 
          {
            motor1.run(FORWARD);
            motor2.run(FORWARD);
            motor3.run(FORWARD);
            motor4.run(FORWARD);
          }
          if (blu == 'B')
            {
            motor1.run(BACKWARD);
            motor2.run(BACKWARD);
            motor3.run(BACKWARD);
            motor4.run(BACKWARD);
            
            }
              if (blu =='S') 
                {
                    motor1.run(RELEASE); 
                    motor2.run(RELEASE);
                    motor3.run(RELEASE); 
                    motor4.run(RELEASE);
                }
                  if (blu == 'L')
                    {
                      motor1.run(BACKWARD);
                      motor3.run(BACKWARD);
                      motor2.run(FORWARD);
                      motor4.run(FORWARD);
                      motor1.setSpeed(90);
                      motor2.setSpeed(90);
                      motor3.setSpeed(90);
                      motor4.setSpeed(90);
                    }
                        if (blu == 'R')
                    {
                      motor1.run(FORWARD);
                      motor3.run(FORWARD);
                      motor2.run(BACKWARD);
                      motor4.run(BACKWARD);
                      motor1.setSpeed(90);
                      motor2.setSpeed(90);
                      motor3.setSpeed(90);
                      motor4.setSpeed(90);
                    }
    }
   
}
