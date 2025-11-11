#include <Arduino.h>
#include "GameOfThrones.h"
//#include "ImperialMarch.h"

const int THRESHHOLD = 30;

// Song player constants
const int numberOfSongs = 1;
int currentSong = 0;
void (*songList[])(int) = { playGameOfThrones, /*playImperialMarch*/ };
void (*resetList[])() = { resetGameOfThrones, /*playImperialMarch*/ };
boolean playing = false;

// change this to whichever pin you want to use
int buzzer = 9;

//FSR Variables
int pinInFSRLeft = A1;
int pinInFSRRight = A0;
int sensorValue = 0;
int mappedValue = 0;
int leftValue = 0;
int rightValue = 0;
int prevLeftValue;
int prevRightValue;

const int WINDOW = 10;

// Filtering variables left
int samplesLeft[WINDOW]; 
int currentLeft = 0; 
int totalLeft = 0; 
int averageLeft = 0;

// Filtering variables right
int samplesRight[WINDOW]; 
int currentRight = 0; 
int totalRight = 0; 
int averageRight = 0;

void setup() {
  Serial.begin(9600);
  pinMode(pinInFSRLeft, INPUT);
  pinMode(pinInFSRRight, INPUT);

  // Clean buffer
  for (int i = 0; i < WINDOW; i++) {
    samplesLeft[i] = 0;
    samplesRight[i] = 0;
  }


}
void loop() {
  // Filter input
  leftValue = filterFSRInput(pinInFSRLeft, samplesLeft, currentLeft, totalLeft, averageLeft);
  rightValue = filterFSRInput(pinInFSRRight, samplesRight, currentRight, totalRight, averageRight);

  Serial.print("Left: ");
  Serial.print(leftValue);
  Serial.print("   Right: ");
  Serial.println(rightValue);

  //Add logic to start music
  play();
  //stop();

  if (playing) {
    songList[currentSong](buzzer);
  }

  if (leftValue > THRESHHOLD && prevLeftValue <= THRESHHOLD) {
    songForward();
  }

  if (rightValue > THRESHHOLD && prevRightValue <= THRESHHOLD) {
    songBack();
  }

  // Update previous values
  prevLeftValue = leftValue;
  prevRightValue = rightValue;
  
}

int filterFSRInput(int pinInFSR, int samples[], int &current, int &total, int &average) {
  total = total - samples[current];
  int value = analogRead(pinInFSR);
  samples[current] = value;
  total = total + samples[current];
  current = current + 1;
  if (current >= WINDOW) {
    current = 0;
  }
  average = total / WINDOW;
  int printValue = map(average, 0, 1023, 0, 255);
  return printValue;
}

// Start the music
void play() {
  if(leftValue > THRESHHOLD && rightValue > THRESHHOLD && playing == false) {
    playing = true;
  }
}

// Stop the music
void stop() {
  if(leftValue > THRESHHOLD && rightValue > THRESHHOLD && playing == true) {
    playing = false;
    noTone(buzzer);
  }
}

// Go forward in the playlist
void songForward() {
  resetList[currentSong]();
  currentSong++;
  if (currentSong >= numberOfSongs) {
    currentSong = 0;
  }
}

// Go back in the playlist
void songBack() {
  resetList[currentSong]();
  currentSong--;
  if (currentSong < 0) {
    currentSong = numberOfSongs-1;
  }
}

  