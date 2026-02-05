#include "LiquidCrystal.h"
LiquidCrystal lcd(8, 7, 6, 5, 4, 3);

int GAS_VAL = 0;
int gasPercent = 0;

void setup()
{
  pinMode(A0, INPUT);
  Serial.begin(9600);
  lcd.begin(16, 2);

  lcd.setCursor(0, 0);
  lcd.print("  GAS SENSOR  ");
}

void loop()
{
  GAS_VAL = analogRead(A0);

  // Convert 0-1023 to 0-100%
  gasPercent = map(GAS_VAL, 0, 1023, 0, 100);

  Serial.print("Gas Value: ");
  Serial.print(GAS_VAL);
  Serial.print("  Gas %: ");
  Serial.println(gasPercent);

  lcd.setCursor(0, 1);

  if (GAS_VAL > 500)
  {
    lcd.print("Gas:");
    lcd.print(gasPercent);
    lcd.print("% Detected ");
  }
  else
  {
    lcd.print("Gas:");
    lcd.print(gasPercent);
    lcd.print("% Safe     ");
  }

  delay(200);
}
