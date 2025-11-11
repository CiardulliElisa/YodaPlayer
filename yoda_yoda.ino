#include <Arduino.h>
#include "GameOfThrones.h"

// change this to whichever pin you want to use
int buzzer = 9;

//FSR Variables
int pinInFSRLeft = A1;
int pinInFSRRight = A0;
int sensorValue = 0;
int mappedValue = 0;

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
  int leftValue = filterFSRInput(pinInFSRLeft, samplesLeft, currentLeft, totalLeft, averageLeft);
  int rightValue = filterFSRInput(pinInFSRRight, samplesRight, currentRight, totalRight, averageRight);

  Serial.print("Left: ");
  Serial.print(leftValue);
  Serial.print("   Right: ");
  Serial.println(rightValue);

  // Add logic to pick which song to play

  // Play the Game Of Thrones song
  playGameOfThrones(buzzer);
  playImperialMarch(buzzer)

  //Add logic to stop
  
}

int filterFSRInput(int pinInFSR, int samples[], int current, int total, int average) {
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

  