int buzzer = 8;

void playNote(int freq, int duration) {
  if (freq > 0) tone(buzzer, freq, duration);
  delay(duration * 1.3);   
}

void setup() {
}

void loop() {
 
  playNote(494, 300);  // B
  playNote(587, 300);  // D#
  playNote(659, 400);  // E
  playNote(784, 350);  // G
  playNote(659, 300);  // E
  playNote(587, 300);  // D#
  playNote(494, 400);  // B

  playNote(659, 250);  // E
  playNote(698, 250);  // F
  playNote(784, 300);  // G
  playNote(880, 300);  // A
  playNote(784, 350);  // G
  playNote(698, 300);  // F
  playNote(659, 350);  // E

  playNote(587, 300);  // D#
  playNote(659, 300);  // E
  playNote(523, 350);  // C
  playNote(494, 350);  // B
  playNote(440, 400);  // A
  playNote(494, 450);  // B

  playNote(659, 250);  // E
  playNote(784, 250);  // G
  playNote(988, 350);  // B high
  playNote(784, 400);  // G
  playNote(659, 500);  // E

}
