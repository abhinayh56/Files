#include "TB6612FNG.h"
#include "Quadrature_enc.h"

TB6612FNG motorDriver;
Quadrature_enc encoder;

double voltInMotorA = 0;
double voltInMotorB = 0;

void setup()
{
  Serial.begin(115200);

  motorDriver.config(7, 12, 255);
  motorDriver.configMotorA(4, 6, 5, false);
  motorDriver.configMotorB(8, 9, 10, true);

  motorDriver.init();
  motorDriver.initMotorA();
  motorDriver.initMotorB();

  motorDriver.enableMotorA();
  motorDriver.enableMotorB();

  encoder.config(5800, PB3, PB4, []() { encoder.isrFunction(); });
  encoder.init();
}

void loop()
{
  encoder.update();

  Serial.println(encoder.getAngle());

//   while (Serial.available() > 0)
//   {
//     voltInMotorA = Serial.readString().toDouble();
//     // voltInMotorB = Serial.readString().toDouble();
//     Serial.println(voltInMotorA);
//   }

//   Serial.print(voltInMotorA);
//   Serial.print("\t");
//   Serial.println(voltInMotorB);

//   motorDriver.commandMotorA(voltInMotorA);
//   motorDriver.commandMotorB(voltInMotorB);

  delay(10);
}
