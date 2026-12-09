# Arduino Parking Sensor

A parking sensor built with an Arduino Uno, an ultrasonic distance sensor and a buzzer, simulated in Tinkercad.

## What it does
- Farther than 100 cm: silent
- 100 cm to 30 cm: slow beeps
- Closer than 30 cm: fast beeps

## Circuit
![Circuit](ultrasonic%20parking%20sensor.png)

- Ultrasonic sensor (3 pin): SIG to pin 7, 5V, GND
- Buzzer: pin 8 and GND

## Problem I found and fixed
Below about 3 cm the sensor cannot measure and returns a huge number,
so my first version went silent when the object was closest.
I fixed it by remembering the previous reading: if the last reading was close
and the new one jumps to a huge number, the code treats it as very close and keeps beeping.

## Known limitation
Beeps use delay(), so the sensor is not read during a pause.
Possible improvement: use millis() for non-blocking timing.
