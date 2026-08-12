/*
Name: Eloy Fernandez
Date: 08/10/26
Email: efernandez80322@uat.edu
Description: This code is to have the screen flash red white and blue for a second each before turning black and displaying my name at position 20, 20. 
*/
#include <M5Core2.h>

void setup() {
    M5.begin();
    // Makes the screen red with a delay of 1000ms(1sec)            
    M5.Lcd.fillScreen(RED);  
    delay(1000);
    // Makes the screen white for 1sec                 
    M5.Lcd.fillScreen(WHITE);
    delay(1000);
    // Makes the screen blue for 1sec
    M5.Lcd.fillScreen(BLUE);
    delay(1000);
    // Turns the screen black indefinitely as no later code changes color 
    M5.Lcd.fillScreen(BLACK);
    // Marks the coordinates of where the following text will be placed within the screen 
    M5.Lcd.setCursor(20, 20);
    // Sets the font color of the text to white
    M5.Lcd.setTextColor(WHITE);
    // Changes the font size
    M5.Lcd.setTextSize(2);
    // Prints "Eloy Fernandez" using the values stated previously
    M5.Lcd.printf("Eloy Fernandez");
}

void loop() {
}
