/*
Name: Eloy Fernandez
Date: 08/10/26
Email: efernandez80322@uat.edu
Description: This code has 3 different buttons that change the background and text colors on the screen in different ways. The button on the left has the original color combination that will be seen, the middle button randomizes
the color of the background and text, and the far right button has an alternative color combination that will always be the same. 
*/
#include <M5Core2.h>
void setup() {
    M5.begin();
    // Sets color of the text
    M5.Lcd.setTextColor(PURPLE);
    // Sets the font size
    M5.Lcd.setTextSize(3);
    // Movesd the cursor to coordinates formatted as (x, y)
    M5.Lcd.setCursor(30,100);
    // Makes the background color White 
    M5.Lcd.fillScreen(WHITE);
    // Prints my name
    M5.Lcd.print("Eloy Fernandez");
}

// Everything here loops indefinitely
void loop() {
    // Checks the state of the key (what buttons are being pressed if any)
    M5.update();
    // Checks if button A (the left button) was pressed or held and runs the btnA function as a result
    if (M5.BtnA.wasReleased() || M5.BtnA.pressedFor(1000, 200)) {
        btnA();
        // Checks if button B (the middle button) was pressed or held and runs the btnB function as a result
    } else if (M5.BtnB.wasReleased() || M5.BtnB.pressedFor(1000, 200)) {
        btnB();
        // Checks if button C (the right button) was pressed or held and runs the btnC function as a result
    } else if (M5.BtnC.wasReleased() || M5.BtnC.pressedFor(1000, 200)) {
        btnC();
    }
}

// function for button A (the left button) to print my name in purple on a white background when the button is pressed
void btnA(){
    M5.Lcd.setCursor(30,100);
    M5.Lcd.fillScreen(WHITE);
    M5.Lcd.setTextColor(PURPLE);
    M5.Lcd.print("Eloy Fernandez");
}

// function for button B (the middle button) to print my name in a random color on a random background color when the button is pressed 
void btnB(){
    // randomizes the numeric color values for red, green, and blue for the background color 
    int redScreen = random(0,256);
    int greenScreen = random(0,256);
    int blueScreen = random(0,256);
    // randomizes the numeric color values for red, green, and blue for the text color 
    int redText = random(0,256);
    int greenText = random(0,256);
    int blueText = random(0,256);
    // creates a variable for the random screen color using the randomized values from before 
    uint32_t customScreen = M5.Lcd.color565(redScreen, greenScreen, blueScreen);
    // makes the background the same color as the randomized color
    M5.Lcd.fillScreen(customScreen);
    M5.Lcd.setCursor(30, 100);
    // creates a variable for the random screen color using the randomized values from before
    uint32_t customText = M5.Lcd.color565(redText, greenText, blueText);
    // sets the text color to the randomized value from before
    M5.Lcd.setTextColor(customText);
    // prints the text using the color that was set before 
    M5.Lcd.print("Eloy Fernandez");
}

// function for button C (the right one) to change the background color to black and the text color to green when the button is pressed 
void btnC(){
    M5.Lcd.setCursor(30,100);
    M5.Lcd.fillScreen(BLACK);
    M5.Lcd.setTextColor(GREEN);
    M5.Lcd.print("Eloy Fernandez");
}