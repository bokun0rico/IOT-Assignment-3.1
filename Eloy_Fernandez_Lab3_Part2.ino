/*
Name: Eloy Fernandez
Date: 08/10/26
Email: efernandez80322@uat.edu
Description: This code makes the background color white and displays my name centered on the screen as large as possible in my favorite color 
*/
#include <M5Core2.h>

void setup() {
    M5.begin();
    // Makes the screen white            
    M5.Lcd.fillScreen(WHITE);
    delay(1000);
    // Marks the coordinates of where the following text will be placed within the screen 
    M5.Lcd.setCursor(35, 100);
    // Sets the font color of the text to white
    M5.Lcd.setTextColor(PURPLE);
    // Changes the font size
    M5.Lcd.setTextSize(3);
    // Prints "Eloy Fernandez" using the values stated previously
    M5.Lcd.printf("Eloy Fernandez");
}

void loop() {
}
