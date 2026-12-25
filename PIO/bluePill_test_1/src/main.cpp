#include "TB6612FNG.h"
#include "Quadrature_enc.h"

TB6612FNG motorDriver;
// Quadrature_enc encoder_1;
// Quadrature_enc encoder_2;

double voltInMotorA = 0;
double voltInMotorB = 0;

void setup()
{
  Serial.begin(115200);

  motorDriver.config(PA11, 12, 255);
  motorDriver.configMotorA(PB9, PB0, PA7, false);
  motorDriver.configMotorB(PB8, PA6, PA7, true);

  motorDriver.init();
  motorDriver.initMotorA();
  motorDriver.initMotorB();

  motorDriver.enableMotorA();
  motorDriver.enableMotorB();

  // encoder_1.config(5800, PB3, PB4, []() { encoder_1.isrFunction(); });
  // encoder_2.config(5800, PA12 PA15, []() { encoder_2.isrFunction(); });

  // encoder_1.init();
  // encoder_2.init();
}

void loop()
{
  // encoder_1.update();
  // encoder_2.update();

//   Serial.print(encoder_1.getAngle());
//   Serial.print("\t");
//   Serial.println(encoder_2.getAngle());

  while (Serial.available() > 0)
  {
    voltInMotorA = Serial.readString().toDouble();
    voltInMotorB = voltInMotorA;
    Serial.println(voltInMotorA);
  }
  Serial.println(voltInMotorA);

//   Serial.print(voltInMotorA);
//   Serial.print("\t");
//   Serial.println(voltInMotorB);

  motorDriver.commandMotorA(5);
  motorDriver.commandMotorB(5);

  delay(10);
}
