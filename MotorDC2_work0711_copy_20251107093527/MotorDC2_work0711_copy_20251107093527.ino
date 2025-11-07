#include <AFMotor.h> 
#include <Servo.h>

int val;
int LED = 13;    
// подключаем библиотеку для шилда
AF_DCMotor motor1(1); // подключаем мотор к клеммникам M1
AF_DCMotor motor2(2); // подключаем мотор к клеммникам M2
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
  myservo.attach(9);

}

void loop() {
  motor1.run(FORWARD);  // задаем движение вперед
  motor2.run(FORWARD);  // задаем движение вперед
  motor1.setSpeed(105);   // задаем скорость движения
  motor2.setSpeed(105);   // задаем скорость движения

  delay(2000);          // указываем время движения

  motor1.run(RELEASE);  // останавливаем мотор M1
  motor2.run(RELEASE);  // останавливаем мотор M2

  

  

for (pos = 0; pos <= 180; pos += 1) { // goes from 0 degrees to 180 degrees
    // in steps of 1 degree
    myservo.write(pos);              // tell servo to go to position in variable 'pos'
    delay(25);                       // waits 15 ms for the servo to reach the position
  }
  
  for (pos = 180; pos >= 0; pos -= 1) { // goes from 180 degrees to 0 degrees
    myservo.write(pos);              // tell servo to go to position in variable 'pos'
    delay(25);                       // waits 15 ms for the servo to reach the position
  }
   

   if (Serial.available())
   {
    val = Serial.read();
    if (val == '1')
    {
      digitalWrite(LED, HIGH);
          }
          if ( val == '0')
            {
              digitalWrite(LED, LOW);
            }
   }
}
