#include <Adafruit_LiquidCrystal.h>

// LCD setup
Adafruit_LiquidCrystal lcd(0);

// Pin allocation
const int sensorPin = A0;

const int greenLED = 2;
const int yellowLED = 3;
const int orangeLED = 4;
const int redLED = 7;

const int fanPin = 5;
const int buzzerPin = 6;

void setup()
{
    Serial.begin(9600);

    // LED pins
    pinMode(greenLED, OUTPUT);
    pinMode(yellowLED, OUTPUT);
    pinMode(orangeLED, OUTPUT);
    pinMode(redLED, OUTPUT);

    // Fan and buzzer pins
    pinMode(fanPin, OUTPUT);
    pinMode(buzzerPin, OUTPUT);

    // LCD initialization
    lcd.begin(16, 2);
    lcd.setBacklight(1);

    lcd.setCursor(0, 0);
    lcd.print("Temperature");
    lcd.setCursor(0, 1);
    lcd.print("Monitoring...");
    delay(2000);
}

void loop()
{
    // Read temperature from TMP36
    int sensorValue = analogRead(sensorPin);
    float voltage = sensorValue * (5.0 / 1023.0);
    float temperature = (voltage * 100.0) - 50.0;

    // Turn OFF all LEDs initially
    digitalWrite(greenLED, LOW);
    digitalWrite(yellowLED, LOW);
    digitalWrite(orangeLED, LOW);
    digitalWrite(redLED, LOW);

    // Temperature indication
    if (temperature < 25)
    {
        digitalWrite(greenLED, HIGH);
    }
    else if (temperature < 45)
    {
        digitalWrite(yellowLED, HIGH);
    }
    else if (temperature < 60)
    {
        digitalWrite(orangeLED, HIGH);
    }
    else
    {
        digitalWrite(redLED, HIGH);
    }

    // Fan and buzzer control
    int fanSpeed;

    if (temperature >= 60)
    {
        fanSpeed = 100;
        analogWrite(fanPin, 255);
        digitalWrite(buzzerPin, HIGH);
    }
    else if (temperature >= 45)
    {
        fanSpeed = 50;
        analogWrite(fanPin, 128);
        digitalWrite(buzzerPin, LOW);
    }
    else
    {
        fanSpeed = 0;
        analogWrite(fanPin, 0);
        digitalWrite(buzzerPin, LOW);
    }

    // Display temperature on LCD
    lcd.setCursor(0, 0);
    lcd.print("Temp: ");
    lcd.print(temperature, 1);
    lcd.print(" C   ");

    // Display fan speed
    lcd.setCursor(0, 1);
    lcd.print("Fan Speed: ");
    lcd.print(fanSpeed);
    lcd.print("%   ");

    // Serial Monitor output
    Serial.print("Temperature: ");
    Serial.print(temperature);
    Serial.println(" C");

    Serial.print("Fan Speed: ");
    Serial.print(fanSpeed);
    Serial.println("%");

    delay(1000);
}
