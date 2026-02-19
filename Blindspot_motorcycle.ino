#include<UltraDistSensor.h>
#include <Wire.h> 
#include <LiquidCrystal_I2C.h>
int pir1 = 12;
int pir2 = 11;
int val1;
int val2;
LiquidCrystal_I2C lcd(0x27,20,4);
int counter = 0;
UltraDistSensor mysensor;
const int pirSensor1 = 12;
const int pirSensor2 = 11;

float reading;

void setup() {
    lcd.init();                      // initialize the lcd 
    lcd.backlight();
    Serial.begin(9600);
    mysensor.attach(3,2);//Trigger pin , Echo pin
    pinMode(pirSensor1, INPUT);
    pinMode(pirSensor2, INPUT);
    lcd.setCursor(2,0);
    lcd.print("Blind Spot");
    lcd.setCursor(0,1);
    lcd.print("Monitoring");
    delay(5000);
    lcd.clear();
}


void loop() {
    reading=mysensor.distanceInCm();
    counter=mysensor.distanceInCm();
     lcd.setCursor(0,0);
     lcd.print("Jarak :- ");
      lcd.print(reading);
    if (counter < 150){
      lcd.setCursor(2,1);
      lcd.print("Awas");
      //delay (2000);
    }
    if (counter > 150){
      lcd.setCursor(2,1);
      lcd.print("  -  ");
      //delay (2000);
    }
    delay(100);
  int sensorValue1 = digitalRead(pirSensor1);
  int sensorValue2 = digitalRead(pirSensor2);
  if (sensorValue1 == HIGH) {
    lcd.setCursor(3,2);
    lcd.print("Awas Kiri");
    delay (100);
  }else{
    lcd.setCursor(3,2);
    lcd.print("   -        ");
    delay (100);
  }
  if (sensorValue2 == HIGH) {
    lcd.setCursor(3,3);
    lcd.print("Awas Kanan");
    delay (2000);
  }else{
    lcd.setCursor(3,3);
    lcd.print("   -        ");
    delay (2000);
  }
}
