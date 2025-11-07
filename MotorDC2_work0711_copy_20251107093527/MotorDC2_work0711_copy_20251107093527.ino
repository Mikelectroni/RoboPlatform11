#include <AFMotor.h> 
#include <Servo.h>

int val;
int LED = 13; 
char blu;   
// подключаем библиотеку для шилда
AF_DCMotor motor1(1); // подключаем мотор к клеммникам M1
AF_DCMotor motor2(2); // подключаем мотор к клеммникам M2
AF_DCMotor motor3(3); 
AF_DCMotor motor4(4); 
Servo myservo; 
int pos = 0; 
void setup() {
  Serial.begin(9600);
  pinMode(LED, OUTPUT);
  digitalWrite(LED, HIGH);

  motor1.setSpeed(105); // задаем максимальную скорость мотора
  motor1.run(RELEASE);   // останавливаем мотор
  motor2.setSpeed(155); // задаем максимальную скорость мотора
  motor2.run(RELEASE);   // останавливаем мотор
  motor3.setSpeed(105); // задаем максимальную скорость мотора
  motor3.run(RELEASE);   // останавливаем мотор
  motor4.setSpeed(155); // задаем максимальную скорость мотора
  motor4.run(RELEASE);

}

void loop() {

  /*motor1.run(FORWARD);  // задаем движение вперед
  motor2.run(FORWARD);  // задаем движение вперед
  motor1.setSpeed(105);   // задаем скорость движения
  motor2.setSpeed(105);   // задаем скорость движения

  delay(2000);          // указываем время движения

  motor1.run(RELEASE);  // останавливаем мотор M1
  motor2.run(RELEASE);  // останавливаем мотор M2  */

  if (Serial.available())
    {
      blu = Serial.read();
        if (blu == 'F') 
          {
            motor1.run(FORWARD);
            motor2.run(FORWARD);
            motor3.run(FORWARD);
            motor4.run(FORWARD);
            motor1.setSpeed(105);
            motor2.setSpeed(105);
            motor3.setSpeed(105);
            motor4.setSpeed(105);
          }
          if (blu == 'B')
            {
              motor1.run(BACKWARD);
            motor2.run(BACKWARD);
            motor3.run(BACKWARD);
            motor4.run(BACKWARD);
            motor1.setSpeed(105);
            motor2.setSpeed(105);
            motor3.setSpeed(105);
            motor4.setSpeed(105);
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
                      motor1.run(RELEASE);
                      motor2.run(RELEASE);
                      motor3.run(FORWARD);
                      motor4.run(FORWARD);
                    }
                        if (blu == 'R')
                    {
                      motor1.run(FORWARD);
                      motor2.run(FORWARD);
                      motor3.run(RELEASE);
                      motor4.run(RELEASE);
                    }
    }
   
}

