#include <NewPing.h>
#include <LiquidCrystal.h>

#define TRIGGER_PIN 2
#define ECHO_PIN 3
#define MAX_DISTANCE 200

NewPing sonar (TRIGGER_PIN, ECHO_PIN, MAX_DISTANCE);  //Creating object for which sonar will use

const int rs = 11, en = 12, d3 = 9, d4 = 8, d5 = 7, d6 = 6, d7 = 5;  //Defining the pins that are in use for the LCD
LiquidCrystal lcd (rs, en, d3, d4, d5, d6, d7);  //Creating object for which LCD will use 


float getDistance(){  //Function to return distance measured by ultrasonic sensor
  float distance = sonar.ping_cm();  //Declaring what distance is and that is equals to funtion from NewPing.h library
  return distance;  //Returns distance that was calculated
}

void showDistance(float distance){  //Funtion to print distance measurments to LCD
  lcd.clear(); //Clears LCD incase anything is on screen
  if (distance <= 5){  //Distance is less than 5 print a statement
    lcd.print("Too Close!");
    Serial.println("Too Close!");
}
  else{  //Distance is greater than 5 regular operations commence
    lcd.print("Distance: ");
    lcd.setCursor(0, 1);
    lcd.print(distance);
    lcd.print(" cm");
    Serial.print("Distance: ");
    Serial.print(distance);
    Serial.println(" cm");
  
}
}


void setup() {
  lcd.begin(16,2);
  Serial.begin(9600); 
  lcd.clear();
  lcd.print("Measure!");
  delay(5000);
}

void loop() {
    float result = getDistance();
    showDistance(result);
    delay(500);
}
