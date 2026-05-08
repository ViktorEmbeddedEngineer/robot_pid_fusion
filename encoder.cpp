#include "encoder.h"

volatile long leftCount = 0;
volatile long rightCount = 0;

void leftISR() { leftCount++; }
void rightISR(){ rightCount++; }

void encoderInit() {
  attachInterrupt(digitalPinToInterrupt(ENC_L), leftISR, RISING);
  attachInterrupt(digitalPinToInterrupt(ENC_R), rightISR, RISING);
}

long getLeftCount() {
  noInterrupts();
  long c = leftCount;
  leftCount = 0;
  interrupts();
  return c;
}

long getRightCount() {
  noInterrupts();
  long c = rightCount;
  rightCount = 0;
  interrupts();
  return c;
}
