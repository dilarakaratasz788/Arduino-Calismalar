#include <Stepper.h>
const int stepsPerRevolation=2048;
Stepper myStepper(stepsPerRevolation,8,9,10,11);
const int potPin=A0;
int potValue=0;
int motorSpeed=0;

void setup() {
  Serial.begin(9600);

}

void loop() {
  potValue=analogRead(potPin);
  motorSpeed=map(potValue, 0,1023,0,100);
  if(motorSpeed>0){
    myStepper.setSpeed(motorSpeed);
    myStepper.step(1);
    
  }else {
    myStepper.setSpeed(0);
  }
Serial.print("Potansiyometre Değeri:");
Serial.print(potValue);
Serial.print("Motor Hızı:");
Serial.print(motorSpeed);
}
