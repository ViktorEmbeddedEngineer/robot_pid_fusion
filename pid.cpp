#include "pid.h"

PID::PID(float kp, float ki, float kd, float dt) {
  Kp = kp;
  Ki = ki;
  Kd = kd;
  this->dt = dt;
  prevError = 0;
  integral = 0;
}

float PID::compute(float target, float current) {
  float error = target - current;

  // Tích phân – cần chống windup
  integral += error * dt;
  if (integral > 100) integral = 100;
  if (integral < -100) integral = -100;

  float derivative = (error - prevError) / dt;
  prevError = error;

  return Kp*error + Ki*integral + Kd*derivative;
}

void PID::reset() {
  prevError = 0;
  integral = 0;
}
