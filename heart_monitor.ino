#include <LiquidCrystal.h>

LiquidCrystal lcd(7,6,5,4,3,2);

int pulsePin = A0;
int buzzer = 8;

void setup()
{
  pinMode(buzzer, OUTPUT);

  lcd.begin(16,2);

  lcd.print("Heart Monitor");
  delay(2000);
  lcd.clear();
}

void loop()
{
  int sensorValue = analogRead(pulsePin);

  int bpm = map(sensorValue,0,1023,40,140);

  lcd.setCursor(0,0);
  lcd.print("Heart Rate:");

  lcd.setCursor(0,1);
  lcd.print(bpm);
  lcd.print(" BPM ");

  if(bpm > 120 || bpm < 50)
  {
    digitalWrite(buzzer,HIGH);

    lcd.clear();

    lcd.setCursor(0,0);
    lcd.print("EMERGENCY!");

    lcd.setCursor(0,1);
    lcd.print("Abnormal BPM");

    delay(2000);
  }
  else
  {
    digitalWrite(buzzer,LOW);
  }

  delay(500);
}void setup() {
  // put your setup code here, to run once:

}

void loop() {
  // put your main code here, to run repeatedly:

}
