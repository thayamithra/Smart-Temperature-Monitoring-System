# Smart Temperature Monitoring and Automatic Cooling System

## About the Project

**ThermoGuard** is an Arduino-based temperature monitoring and automatic cooling system developed as part of the Electronic Design Hackathon 2026.

The project monitors temperature using a TMP36 temperature sensor. Based on the detected temperature, LEDs indicate different temperature levels, a DC motor acts as a cooling fan, and a buzzer provides an alert during overheating.

The complete project was designed and successfully demonstrated as an online simulation using **Tinkercad Circuits** and **Arduino Uno R3**.

## Features

- Monitors temperature using a TMP36 sensor.
- Displays temperature on a 16×2 LCD.
- Uses four LEDs to indicate temperature levels.
- Automatically controls fan speed based on temperature.
- Activates a buzzer when the temperature reaches 60°C or above.

## Temperature Conditions

| Temperature        | LED Indication | Fan | Buzzer |
|--------------------|----------------|-----|--------|
| Below 25°C         |    Green       | OFF |   OFF  |
| 25°C to below 45°C |   Yellow       | OFF |   OFF  |
| 45°C to below 60°C |   Orange       | 50% |   OFF  |
| 60°C and above     |   Red          | 100%|   ON   |

## Components Used

- Arduino Uno R3
- TMP36 temperature sensor
- Green, yellow, orange and red LEDs
- 220Ω resistors
- 16×2 I2C LCD
- DC motor
- 2N2222 transistor
- 1N4007 diode
- Active buzzer
- External 6V supply
- Tinkercad Circuits

## Pin Connections

| Component    | Arduino Pin |
|--------------|-------------|
| TMP36 output | A0          |
| Green LED    | D2          |
| Yellow LED   | D3          |
| Orange LED   | D4          |
| Fan control  | D5          |
| Buzzer       | D6          |
| Red LED      | D7          |
| LCD SDA      | A4          |
| LCD SCL      | A5          |


## Temperature Calculation

The TMP36 temperature sensor produces an output voltage based on the surrounding temperature.

- The sensor has an output of 500 mV at 0°C.
- Its output voltage increases by 10 mV for every 1°C rise in temperature.

Arduino reads this voltage through its analog input pin A0.

### Calculation Formula

First, the Arduino converts the analog reading into voltage:

Voltage = Analog Reading × (5.0 / 1023.0)

Then, the temperature is calculated using:

Temperature (°C) = (Voltage × 100) - 50

### Example

For an output voltage of 0.75 V:

Temperature = (0.75 × 100) - 50

Temperature = 25°C

The calculated temperature is then used to control the LEDs, cooling fan and buzzer.

## Working Principle

1. The TMP36 sensor detects the surrounding temperature.
2. Arduino reads the sensor output and calculates the temperature.
3. The LCD displays the measured temperature.
4. LEDs indicate the corresponding temperature range.
5. The fan automatically operates at the programmed speed when the temperature reaches 45°C.
6. The buzzer activates when the temperature reaches 60°C or above.

## Simulation

The circuit was designed and tested using Tinkercad Circuits.

**Circuit screenshot:** See the uploaded circuit image in this repository.

## Test Results

The Smart Temperature Monitoring and Automatic Cooling System was tested using Tinkercad Circuits at four different temperature levels. The observed outputs matched the expected system behaviour in all four test cases.

| Test Case | Temperature | LED Indication | Fan Speed | Buzzer | Result |
|---|---:|---|---:|---|---|
| 1 | 24°C | Green | 0% (OFF) | OFF | PASS |
| 2 | 30°C | Yellow | 0% (OFF) | OFF | PASS |
| 3 | 50°C | Orange | 50% | OFF | PASS |
| 4 | 65°C | Red | 100% | ON | PASS |

### Test Summary

- Total test cases: 4
- Passed: 4
- Failed: 0

All four test cases produced the expected LED indications, fan operation and buzzer response during the simulation.

## Limitations

- The project was developed and tested using Tinkercad Circuits simulation. It has not been validated using physical hardware.
- The temperature readings depend on the simulated TMP36 sensor.
- The fan speed percentages represent programmed PWM settings, not actual measured motor RPM.
- The system uses fixed temperature thresholds to control the LEDs, fan and buzzer.
- Real-world sensor calibration and performance testing are still required.

## Team Members

- Thayamithra
- Varshni
- Tharani

**Team Name:** ThermoGuard

## Event Details

- **Event:** Electronic Design Hackathon 2026
- **Date:** 28 November 2026
- **Venue:** Bannari Amman Institute of Technology

## What We Learned

Through this project, we gained experience in Arduino programming, sensor interfacing, circuit connections, working with electronic components, debugging and teamwork.

---

*This repository contains the project code and simulation-related files.*
