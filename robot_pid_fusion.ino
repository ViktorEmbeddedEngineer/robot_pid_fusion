#include "config.h"
#include "pid.h"

PID pidSpeedL(KP_SPEED, KI_SPEED, KD_SPEED, CONTROL_DT);
PID pidSpeedR(KP_SPEED, KI_SPEED, KD_SPEED, CONTROL_DT);
PID pidHeading(KP_HEADING, KI_HEADING, KD_HEADING, CONTROL_DT);

float targetSpeed = 0.3; // m/s
float targetYaw = 0;

void setup() {
  Serial.begin(115200);
  motorInit();
  encoderInit();
  imuInit();
  imuCalibrate();
}

void loop() {
  static unsigned long lastTime = millis();
  if (millis() - lastTime >= CONTROL_DT*1000) {
    lastTime = millis();

    // 1. ĐỌC CẢM BIẾN
    long cL = getLeftCount();
    long cR = getRightCount();

    float speedL = countToSpeed(cL);
    float speedR = countToSpeed(cR);

    float gyroYaw = imuUpdate(CONTROL_DT);
    float encYaw  = computeEncoderYaw();
    float yaw = fuseYaw(gyroYaw, encYaw);

    // 2. PID TỐC ĐỘ
    float uL = pidSpeedL.compute(targetSpeed, speedL);
    float uR = pidSpeedR.compute(targetSpeed, speedR);

    // 3. PID HƯỚNG
    float correction = pidHeading.compute(targetYaw, yaw);

    // 4. TỔNG HỢP
    setMotor(uL - correction, uR + correction);
  }
}
