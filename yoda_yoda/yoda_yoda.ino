#include <Arduino.h>
#include "Song.cpp"
#include "Notes.cpp"
#include <Servo.h>

//Songs

// Game of Thrones
int gameOfThronesMelody[] = {

    NOTE_G4,
    8,
    NOTE_C4,
    8,
    NOTE_DS4,
    16,
    NOTE_F4,
    16,
    NOTE_G4,
    8,
    NOTE_C4,
    8,
    NOTE_DS4,
    16,
    NOTE_F4,
    16,  //1
    NOTE_G4,
    8,
    NOTE_C4,
    8,
    NOTE_DS4,
    16,
    NOTE_F4,
    16,
    NOTE_G4,
    8,
    NOTE_C4,
    8,
    NOTE_DS4,
    16,
    NOTE_F4,
    16,
    NOTE_G4,
    8,
    NOTE_C4,
    8,
    NOTE_E4,
    16,
    NOTE_F4,
    16,
    NOTE_G4,
    8,
    NOTE_C4,
    8,
    NOTE_E4,
    16,
    NOTE_F4,
    16,
    NOTE_G4,
    8,
    NOTE_C4,
    8,
    NOTE_E4,
    16,
    NOTE_F4,
    16,
    NOTE_G4,
    8,
    NOTE_C4,
    8,
    NOTE_E4,
    16,
    NOTE_F4,
    16,
    NOTE_G4,
    -4,
    NOTE_C4,
    -4,  //5

    NOTE_DS4,
    16,
    NOTE_F4,
    16,
    NOTE_G4,
    4,
    NOTE_C4,
    4,
    NOTE_DS4,
    16,
    NOTE_F4,
    16,  //6
    NOTE_D4,
    -1,  //7 and 8
    NOTE_F4,
    -4,
    NOTE_AS3,
    -4,
    NOTE_DS4,
    16,
    NOTE_D4,
    16,
    NOTE_F4,
    4,
    NOTE_AS3,
    -4,
    NOTE_DS4,
    16,
    NOTE_D4,
    16,
    NOTE_C4,
    -1,  //11 and 12

    //repeats from 5
    NOTE_G4,
    -4,
    NOTE_C4,
    -4,  //5

    NOTE_DS4,
    16,
    NOTE_F4,
    16,
    NOTE_G4,
    4,
    NOTE_C4,
    4,
    NOTE_DS4,
    16,
    NOTE_F4,
    16,  //6
    NOTE_D4,
    -1,  //7 and 8
    NOTE_F4,
    -4,
    NOTE_AS3,
    -4,
    NOTE_DS4,
    16,
    NOTE_D4,
    16,
    NOTE_F4,
    4,
    NOTE_AS3,
    -4,
    NOTE_DS4,
    16,
    NOTE_D4,
    16,
    NOTE_C4,
    -1,  //11 and 12
    NOTE_G4,
    -4,
    NOTE_C4,
    -4,
    NOTE_DS4,
    16,
    NOTE_F4,
    16,
    NOTE_G4,
    4,
    NOTE_C4,
    4,
    NOTE_DS4,
    16,
    NOTE_F4,
    16,

    NOTE_D4,
    -2,  //15
    NOTE_F4,
    -4,
    NOTE_AS3,
    -4,
    NOTE_D4,
    -8,
    NOTE_DS4,
    -8,
    NOTE_D4,
    -8,
    NOTE_AS3,
    -8,
    NOTE_C4,
    -1,
    NOTE_C5,
    -2,
    NOTE_AS4,
    -2,
    NOTE_C4,
    -2,
    NOTE_G4,
    -2,
    NOTE_DS4,
    -2,
    NOTE_DS4,
    -4,
    NOTE_F4,
    -4,
    NOTE_G4,
    -1,

    NOTE_C5,
    -2,  //28
    NOTE_AS4,
    -2,
    NOTE_C4,
    -2,
    NOTE_G4,
    -2,
    NOTE_DS4,
    -2,
    NOTE_DS4,
    -4,
    NOTE_D4,
    -4,
    NOTE_C5,
    8,
    NOTE_G4,
    8,
    NOTE_GS4,
    16,
    NOTE_AS4,
    16,
    NOTE_C5,
    8,
    NOTE_G4,
    8,
    NOTE_GS4,
    16,
    NOTE_AS4,
    16,
    NOTE_C5,
    8,
    NOTE_G4,
    8,
    NOTE_GS4,
    16,
    NOTE_AS4,
    16,
    NOTE_C5,
    8,
    NOTE_G4,
    8,
    NOTE_GS4,
    16,
    NOTE_AS4,
    16,

    REST,
    4,
    NOTE_GS5,
    16,
    NOTE_AS5,
    16,
    NOTE_C6,
    8,
    NOTE_G5,
    8,
    NOTE_GS5,
    16,
    NOTE_AS5,
    16,
    NOTE_C6,
    8,
    NOTE_G5,
    16,
    NOTE_GS5,
    16,
    NOTE_AS5,
    16,
    NOTE_C6,
    8,
    NOTE_G5,
    8,
    NOTE_GS5,
    16,
    NOTE_AS5,
    16,
  };
int gameOfThronesNotes = sizeof(gameOfThronesMelody) / sizeof(gameOfThronesMelody[0]) / 2;
Song gameOfThrones;

// Imperial March
int imperialMarchMelody[] = {

    
    /* NOTE_A4,-4, NOTE_A4,-4, NOTE_A4,16, NOTE_A4,16, NOTE_A4,16, NOTE_A4,16, NOTE_F4,8, REST,8,
    NOTE_A4,-4, NOTE_A4,-4, NOTE_A4,16, NOTE_A4,16, NOTE_A4,16, NOTE_A4,16, NOTE_F4,8, REST,8, */
    NOTE_A4,4, NOTE_A4,4, NOTE_A4,4, NOTE_F4,-8, NOTE_C5,16,

    NOTE_A4,4, NOTE_F4,-8, NOTE_C5,16, NOTE_A4,2,//4
    NOTE_E5,4, NOTE_E5,4, NOTE_E5,4, NOTE_F5,-8, NOTE_C5,16,
    NOTE_A4,4, NOTE_F4,-8, NOTE_C5,16, NOTE_A4,2,
    
    NOTE_A5,4, NOTE_A4,-8, NOTE_A4,16, NOTE_A5,4, NOTE_GS5,-8, NOTE_G5,16, //7 
    NOTE_DS5,16, NOTE_D5,16, NOTE_DS5,8, REST,8, NOTE_A4,8, NOTE_DS5,4, NOTE_D5,-8, NOTE_CS5,16,

    NOTE_C5,16, NOTE_B4,16, NOTE_C5,16, REST,8, NOTE_F4,8, NOTE_GS4,4, NOTE_F4,-8, NOTE_A4,-16,//9
    NOTE_C5,4, NOTE_A4,-8, NOTE_C5,16, NOTE_E5,2,

    NOTE_A5,4, NOTE_A4,-8, NOTE_A4,16, NOTE_A5,4, NOTE_GS5,-8, NOTE_G5,16, //7 
    NOTE_DS5,16, NOTE_D5,16, NOTE_DS5,8, REST,8, NOTE_A4,8, NOTE_DS5,4, NOTE_D5,-8, NOTE_CS5,16,

    NOTE_C5,16, NOTE_B4,16, NOTE_C5,16, REST,8, NOTE_F4,8, NOTE_GS4,4, NOTE_F4,-8, NOTE_A4,-16,//9
    NOTE_A4,4, NOTE_F4,-8, NOTE_C5,16, NOTE_A4,2,
    
  };

int imperialMarchNotes = sizeof(imperialMarchMelody) / sizeof(imperialMarchMelody[0]) / 2;
Song imperialMarch;

// Harry Potter
int harryPotterMelody[] = {
  
  REST, 2, NOTE_D4, 4,
  NOTE_G4, -4, NOTE_AS4, 8, NOTE_A4, 4,
  NOTE_G4, 2, NOTE_D5, 4,
  NOTE_C5, -2, 
  NOTE_A4, -2,
  NOTE_G4, -4, NOTE_AS4, 8, NOTE_A4, 4,
  NOTE_F4, 2, NOTE_GS4, 4,
  NOTE_D4, -1, 
  NOTE_D4, 4,

  NOTE_G4, -4, NOTE_AS4, 8, NOTE_A4, 4, //10
  NOTE_G4, 2, NOTE_D5, 4,
  NOTE_F5, 2, NOTE_E5, 4,
  NOTE_DS5, 2, NOTE_B4, 4,
  NOTE_DS5, -4, NOTE_D5, 8, NOTE_CS5, 4,
  NOTE_CS4, 2, NOTE_B4, 4,
  NOTE_G4, -1,
  NOTE_AS4, 4,
     
  NOTE_D5, 2, NOTE_AS4, 4,//18
  NOTE_D5, 2, NOTE_AS4, 4,
  NOTE_DS5, 2, NOTE_D5, 4,
  NOTE_CS5, 2, NOTE_A4, 4,
  NOTE_AS4, -4, NOTE_D5, 8, NOTE_CS5, 4,
  NOTE_CS4, 2, NOTE_D4, 4,
  NOTE_D5, -1, 
  REST,4, NOTE_AS4,4,  

  NOTE_D5, 2, NOTE_AS4, 4,//26
  NOTE_D5, 2, NOTE_AS4, 4,
  NOTE_F5, 2, NOTE_E5, 4,
  NOTE_DS5, 2, NOTE_B4, 4,
  NOTE_DS5, -4, NOTE_D5, 8, NOTE_CS5, 4,
  NOTE_CS4, 2, NOTE_AS4, 4,
  NOTE_G4, -1, 
  
};
int harryPotterNotes = sizeof(harryPotterMelody) / sizeof(harryPotterMelody[0]) / 2;
Song harryPotter;

//Star Trek
int starTrekMelody[] = {
 
  NOTE_D4, -8, NOTE_G4, 16, NOTE_C5, -4, 
  NOTE_B4, 8, NOTE_G4, -16, NOTE_E4, -16, NOTE_A4, -16,
  NOTE_D5, 2,
  
};
int starTrekNotes = sizeof(starTrekMelody) / sizeof(starTrekMelody[0]) / 2;
Song starTrek;

// Song player variables
int currentSong = 0;
Song *songList[] = { &starTrek, &imperialMarch, &harryPotter, &gameOfThrones};
boolean playing = false;
const int BUZZER = 9;
const int NUMBEROFSONGS = 4;

// Button variables
const int BUTTON = 2;
int buttonValue = 0;
int prevButtonValue = 1;

//FSR Variables
int pinInFSRLeft = A0;
int pinInFSRRight = A1;
int sensorValue = 0;
int mappedValue = 0;
int leftValue = 0;
int rightValue = 0;
int prevLeftValue;
int prevRightValue;

// FSR Filtering
const int THRESHHOLD = 30;
const int WINDOW = 10;

// Filtering sensor left
int samplesLeft[WINDOW];
int currentLeft = 0;
int totalLeft = 0;
int averageLeft = 0;

// Filtering sensor right
int samplesRight[WINDOW];
int currentRight = 0;
int totalRight = 0;
int averageRight = 0;

void setup() {
  Serial.begin(9600);

  //Set-up input and output pins
  pinMode(BUTTON, INPUT);
  pinMode(pinInFSRLeft, INPUT);
  pinMode(pinInFSRRight, INPUT);

  // Clean buffer for filtering sensor input
  for (int i = 0; i < WINDOW; i++) {
    samplesLeft[i] = 0;
    samplesRight[i] = 0;
  }

  // Create playlist
  createPlaylist();
}

void loop() {

  // Filter FSR input
  leftValue = filterFSRInput(pinInFSRLeft, samplesLeft, currentLeft, totalLeft, averageLeft);
  rightValue = filterFSRInput(pinInFSRRight, samplesRight, currentRight, totalRight, averageRight);

  // Check if user wants to turn on/off music
  togglePlay();
  
  if (playing) {
    songList[currentSong]->playNote(BUZZER);
  } else {
    noTone(BUZZER);
  }

  // Check if user wants to go to next of previous song
  if (leftValue > THRESHHOLD && prevLeftValue <= THRESHHOLD && prevRightValue <= THRESHHOLD && rightValue < THRESHHOLD && playing) {
    Serial.println("Enters forward");
    songForward();
  }
  if (rightValue > THRESHHOLD && prevRightValue <= THRESHHOLD && prevLeftValue <= THRESHHOLD && leftValue < THRESHHOLD && playing) {
    Serial.println("Enters back");
    songBack();
  }

  // Update previous values for debouncing
  prevLeftValue = leftValue;
  prevRightValue = rightValue;
}

// Filter FSR Input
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

// Check if user wants to turn on/off music using the button
void togglePlay() {
  buttonValue = digitalRead(BUTTON);

  if (buttonValue == HIGH && prevButtonValue == 0) {
    Serial.println(buttonValue);
    playing = !playing;
    prevButtonValue = 1;
    if(!playing) {
      songList[currentSong]->resetSong();
    }
  }
  if (buttonValue == LOW) {
    prevButtonValue = 0;
  }
}

// Go to next song in the playlist
void songForward() {
  songList[currentSong]->resetSong();
  currentSong++;
  if (currentSong >= NUMBEROFSONGS) {
    currentSong = 0;
  }
}

// Go to previous song in the playlist
void songBack() {
  songList[currentSong]->resetSong();
  currentSong--;
  if (currentSong < 0) {
    currentSong = NUMBEROFSONGS - 1;
  }
}

// Populate playlist by composing the pre-defined songs
void createPlaylist() {
  gameOfThrones.init((int*)gameOfThronesMelody, gameOfThronesNotes, 85);
  imperialMarch.init((int*)imperialMarchMelody, imperialMarchNotes, 120);
  harryPotter.init((int*)harryPotterMelody, harryPotterNotes, 144);
  starTrek.init((int*)starTrekMelody, starTrekNotes, 80);
}
