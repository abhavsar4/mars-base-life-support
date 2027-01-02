# Mars Base Life Support

A simulated Mars habitat monitor built with an Arduino Uno in Tinkercad.

## Progress (Days 1 to 5)
- Day 1: LCD message, LED and piezo
- Day 2: Temperature and day/night detection
- Day 3: Gas and soil moisture monitoring
- Day 4: Distance sensor and servo airlock
- Day 5: Movement and marsquake detection

## Parts and pins
| Part | Pin |
|---|---|
| LCD (I2C) | SDA A4, SCL A5 |
| LED | 7 |
| Piezo | 13 |
| TMP36 temperature sensor | A0 |
| Photoresistor | A1 |
| Gas sensor | A2 |
| Soil moisture sensor | A3 |
| Distance sensor | TRIG 3, ECHO 4 |
| Servo | 6 |
| PIR motion sensor | 5 |
| Tilt sensor | 8 |

## How it works
The LCD cycles through four screens:
1. Temperature and day/night
2. Gas and soil moisture
3. Distance and airlock door (opens under 20 cm)
4. Crew movement and marsquakes

The LED and piezo warn of high gas, dry soil or a quake.

## What I learned
- A tilt sensor uses gravity to roll a metal ball onto or off two contacts, closing or opening a circuit when it tips. A PIR sensor detects changes in the infrared heat that warm bodies give off, so movement triggers it, but a perfectly still person may not.

## Next steps
- IR remote controls
- Game mode

*Tested in simulation only.*
