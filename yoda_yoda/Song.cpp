#include <Arduino.h>
#include "Notes.cpp"

class Song {
public:

  Song() {};

  void init(int* _melody, int _notes, int _tempo) {
    melody = _melody;
    notes = _notes;
    tempo = _tempo;

    currentNote = 0;
    noteStartTime = 0;
    noteDuration = 0;
    notePlaying = false;
  }

  void playNote(int buzzer) {
    // If the song has finished, exit
    if (currentNote >= notes) {
      noTone(buzzer); // Ensure the buzzer is off
      currentNote = 0;
      notePlaying = false;
      return;
    }

    // --- 1. START A NEW NOTE ---
    if (!notePlaying) {
      int note = melody[currentNote * 2];
      int divider = melody[currentNote * 2 + 1];
      unsigned long wholenote = (60000UL * 4) / tempo;

      // Calculate the total duration (tone + rest)
      if (divider > 0) {
        noteDuration = wholenote / divider;
      } else if (divider < 0) {
        // Correct integer math for dotted notes (e.g., * 1.5 is * 3 / 2)
        noteDuration = (wholenote / abs(divider) * 3) / 2;
      }

      // Play the note with no duration specified
      // Only play the tone if the frequency is not REST (0)
      if (note != REST) {
        tone(buzzer, note);
      } else {
        noTone(buzzer); // Ensure rest is silent
      }

      noteStartTime = millis();
      notePlaying = true;
      return; // EXIT loop to let the timer run for at least one millisecond
    }

    // --- 2. CHECK IF NOTE HAS FINISHED (Non-Blocking) ---
    
    // Define the actual tone time (e.g., 90% of total duration)
    unsigned long toneTime = noteDuration * 9 / 10;
    
    // Check if the tone should stop (but *not* if the note is already a REST)
    if (millis() - noteStartTime >= toneTime && notePlaying) {
      noTone(buzzer);
    }

    // Check if the *total* time (tone + rest) has passed, then advance
    if (millis() - noteStartTime >= noteDuration) {
      noTone(buzzer); // Ensure silence just in case
      currentNote++;
      notePlaying = false;
    }
  }

  void resetSong() {
    currentNote = 0;
    notePlaying = false;
  }

private:

  // Info for how the song should sound
  int* melody;
  int notes;
  int tempo;

  // Admin info to play the song at the right time
  int currentNote;
  unsigned long noteStartTime;
  unsigned long noteDuration;
  bool notePlaying;
};