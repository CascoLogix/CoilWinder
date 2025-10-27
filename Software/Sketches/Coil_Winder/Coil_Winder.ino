/*
* Name: Coil Winder
* Author: Clint Stevenson
* Date: 2025-02-09
* Website: www.cascologix.com
*/

#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <HardwareConfig.h>
#include <HardwareInit.h>

LiquidCrystal_I2C display(0x27, 20, 4); // Creates I2C LCD Object With (Address=0x27, Cols=20, Rows=4)
uint16_t number = 0;
uint8_t lastOpto = 0;
uint8_t currOpto = 0;
 
void setup()
{
  initDisplay();
  initOpto();
  lastOpto = readOpto();
  delay(2000);
}

void loop() 
{
  delay(200);
  currOpto = readOpto();
  if(lastOpto != currOpto)
   number++;

  lastOpto = currOpto;
  updateTurns(number);
}

void initDisplay (void)
{
  display.init();
  display.backlight();
  display.setCursor(0, 0);
  display.print("Coil Winder");
}

void initOpto (void)
{
  pinMode(2, INPUT);
  pinMode(3, OUTPUT);
  pinMode(4, OUTPUT);
  digitalWrite(4, LOW);
  digitalWrite(3, HIGH);
}

uint8_t readOpto (void)
{
  return digitalRead(2);
}

void updateTurns (uint16_t turns)
{
  display.setCursor(8, 1);
  display.print("Turns: ");

  if(turns < 10)
    display.setCursor(19, 1);
  else if(turns < 100)
    display.setCursor(18, 1);
  else if(turns < 1000)
    display.setCursor(17, 1);
  else if(turns < 10000)
    display.setCursor(16, 1);
  else
    display.setCursor(15, 1);

  display.print(turns);
}

void setMotorSpeed (uint16_t pwmCount)
{
}

void rampupMotorSpeed (uint16_t pwmCount)
{
}

void rampdownMotorSpeed (uint16_t pwmCount)
{
}

