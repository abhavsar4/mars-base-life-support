#include <Adafruit_LiquidCrystal.h> // Load the LCD code library
int led = 7; // led pin is controlled by pin 7
int piezo = 13; // piezo pin is controlled by pin 13
int delay_time = 1000;
int temppin = A0;
int lightpin = A1;
int temp = 0;
int light = 0;

Adafruit_LiquidCrystal lcd(0); //screen is at address 32


void setup()
{
  pinMode(led, OUTPUT);
  pinMode(piezo, OUTPUT);
  lcd.begin(16,2); // 16 columns, 2 rows
  lcd.print("Mars Base Online"); 
  // lcd screen should only have max 16 characters
  // in each row
  
  delay(delay_time);
  lcd.clear();
  
}

void loop()
{
  temp = analogRead(temppin); // in Celcius
  light = analogRead(lightpin); //record the light value
  
  lcd.setCursor(0,0); // column, row
  lcd.print("Temp:");
  lcd.print(temp);
  lcd.print("*C");
  
  lcd.setCursor(0,1); // column, row
  if (light>300) {
    lcd.print("Day");
  }
  
  else {
    lcd.print("Night");
  }
  
  
  digitalWrite(led, HIGH);
  delay(delay_time); // led stay on for delay_time milliseconds
  digitalWrite(led, LOW);
  delay(delay_time); // led stay off for delay_time milliseconds
}
