#ifndef PID_H
#define PID_H

class PID {
  public:
    PID(float kp, float ki, float kd, float dt);
    float compute(float target, float current);
    void reset();

  private:
    float Kp, Ki, Kd;
    float dt;
    float prevError;
    float integral;
};

#endif
