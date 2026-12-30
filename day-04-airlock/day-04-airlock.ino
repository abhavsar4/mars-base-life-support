#include <Adafruit_LiquidCrystal.h> // load the LCD code
#include <Servo.h> // NEW: load the servo code
int led = 7; // LED pin
int piezo = 13; // piezo pin
int trig = 3; // NEW: sends the sound pulse
int echo = 4; // NEW: receives the echo timing
int delay_time = 1000; // 1000 ms = 1 second

Adafruit_LiquidCrystal lcd(0); // screen at address 32
Servo door; // NEW: names the servo "door"

void setup() // runs once
{
  pinMode(led, OUTPUT); // LED pin sends signals
  pinMode(piezo, OUTPUT); // piezo pin sends signals
  pinMode(trig, OUTPUT); // NEW: trig sends signals
  pinMode(echo, INPUT); // NEW: echo receives signals
  door.attach(6); // NEW: servo is on pin 6
  door.write(0); // NEW: start with door closed
  lcd.begin(16,2); // 16 columns, 2 rows
  lcd.setBacklight(1); // backlight on
}

void loop() // repeats forever
{
  int temp = (analogRead(A0) * 5.0 / 1024 - 0.5) * 100; // Celsius
  int light = analogRead(A1); // read light
  int gas = analogRead(A2); // read gas
  int soil = analogRead(A3); // read soil moisture

  lcd.clear(); // screen 1: erase
  lcd.print("Temp: "); // print label
  lcd.print(temp); // print temperature
  lcd.print(" C"); // print unit
  lcd.setCursor(0,1); // go to bottom row
  if (light > 300) // if bright
  {
    lcd.print("DAY");
  }
  else // otherwise
  {
    lcd.print("NIGHT");
  }
  delay(delay_time); // hold screen 1

  lcd.clear(); // screen 2: erase
  lcd.print("Gas: "); // print label
  lcd.print(gas); // print gas reading
  lcd.setCursor(0,1); // bottom row
  lcd.print("Soil: "); // print label
  lcd.print(soil); // print soil reading
  if (gas > 200 || soil < 300) // gas high OR soil dry
  {
    digitalWrite(led, HIGH); // LED on
    tone(piezo, 880, 200); // beep
  }
  else // otherwise
  {
    digitalWrite(led, LOW); // LED off
  }
  delay(delay_time); // hold screen 2

  digitalWrite(trig, LOW); // NEW: start with trig off
  delayMicroseconds(2); // NEW: tiny pause
  digitalWrite(trig, HIGH); // NEW: start the pulse
  delayMicroseconds(10); // NEW: keep it on briefly
  digitalWrite(trig, LOW); // NEW: end the pulse
  int distance = pulseIn(echo, HIGH) / 58; // NEW: echo time to cm

  lcd.clear(); // NEW: screen 3
  lcd.print("Dist: "); // NEW: print label
  lcd.print(distance); // NEW: print distance
  lcd.print(" cm"); // NEW: print unit
  lcd.setCursor(0,1); // NEW: bottom row
  if (distance > 0 && distance < 20) // NEW: && means "and"
  {
    door.write(90); // NEW: open door
    lcd.print("DOOR OPEN");
  }
  else // NEW: nobody close
  {
    door.write(0); // NEW: close door
    lcd.print("DOOR CLOSED");
  }
  delay(delay_time); // NEW: hold screen 3
}
