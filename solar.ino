#include <Servo.h>

Servo sg90;

int pos = 90;       
int error = 8;      
int stepSize = 2;   

void setup() {
  Serial.begin(9600);
  sg90.attach(9);
  sg90.write(pos);
}

void loop() {

  int R1 = analogRead(A0);
  int R2 = analogRead(A1);

  int diff = R1 - R2;

  Serial.print("LDR1: ");
  Serial.print(R1);
  Serial.print("  LDR2: ");
  Serial.print(R2);
  Serial.print("  Diff: ");
  Serial.print(diff);
  Serial.print("  Pos: ");
  Serial.println(pos);

  if (abs(diff) > error) {

    if (diff > 0 && pos > 10) {
      pos -= stepSize;   // Move left
    } 
    else if (diff < 0 && pos < 170) {
      pos += stepSize;   // Move right
    }

    sg90.write(pos);
  }

  delay(80);
}