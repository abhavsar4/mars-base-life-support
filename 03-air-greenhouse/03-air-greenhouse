#include <Adafruit_LiquidCrystal.h> // Load the LCD code library
int led = 7; // led pin is controlled by pin 7
int piezo = 13; // piezo pin is controlled by pin 13
int delay_time = 1000;

Adafruit_LiquidCrystal lcd(0); //screen is at address 32


void setup()
{
  pinMode(led, OUTPUT);
  pinMode(piezo, OUTPUT);
  lcd.begin(16,2); // 16 columns, 2 rows
  lcd.setBacklight(1); // backlight on
}

void loop()
{
  int temp = (analogRead(A0) * 5.0 / 1024 - 0.5) * 100; // Celsius
  int light = analogRead(A1); // light level
  int gas = analogRead(A2); // higher = more gas
  int soil = analogRead(A3); // higher = wetter

  // screen 1: climate
  lcd.clear();
  lcd.print("Temp: ");
  lcd.print(temp);
  lcd.print(" C");
  lcd.setCursor(0,1); // bottom row
  if (light > 300)
  {
    lcd.print("DAY");
  }
  else
  {
    lcd.print("NIGHT");
  }
  delay(delay_time);

  // screen 2: air and greenhouse
  lcd.clear();
  lcd.print("Gas: ");
  lcd.print(gas);
  lcd.setCursor(0,1);
  lcd.print("Soil: ");
  lcd.print(soil);

  // warning if gas is high or soil is dry
  if (gas > 200 || soil < 300)
  {
    digitalWrite(led, HIGH);
    tone(piezo, 880, 200);
  }
  else
  {
    digitalWrite(led, LOW);
  }
  delay(delay_time);
}
