#include <Servo.h>

// Deklarasi objek Servo
Servo servo1;
Servo servo2;
Servo servo3;
Servo servo4;

// Definisi pin analog potensiometer
const int potPin1 = A0;
const int potPin2 = A1;
const int potPin3 = A2;
const int potPin4 = A3;

// Variabel untuk menyimpan nilai pembacaan
int valPot1 = 0;
int valPot2 = 0;
int valPot3 = 0;
int valPot4 = 0;

int angle1 = 0;
int angle2 = 0;
int angle3 = 0;
int angle4 = 0;

void setup() {
  // Hubungkan objek servo ke pin PWM masing-masing
  servo1.attach(11);
  servo2.attach(10);
  servo3.attach(9);
  servo4.attach(6);
}

void loop() {
  // Baca nilai analog dari potensiometer (0 - 1023)
  valPot1 = analogRead(potPin1);
  valPot2 = analogRead(potPin2);
  valPot3 = analogRead(potPin3);
  valPot4 = analogRead(potPin4);

  // Konversi nilai potensiometer (0-1023) ke sudut servo (0-180)
  angle1 = map(valPot1, 0, 1023, 0, 180);
  angle2 = map(valPot2, 0, 1023, 0, 180);
  angle3 = map(valPot3, 0, 1023, 0, 180);
  angle4 = map(valPot4, 0, 1023, 0, 180);

  
  // Gerakkan servo sesuai dengan posisi potensiometer
  servo1.write(angle1);
  servo2.write(angle2);
  servo3.write(angle3);
  servo4.write(angle4);
}
