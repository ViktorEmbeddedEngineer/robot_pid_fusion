#include "imu.h"

float gyroZ_offset = 0;
float yaw = 0;

void imuCalibrate() {
  long sum = 0;
  for(int i=0;i<1000;i++){
    sum += readGyroZRaw();
    delay(2);
  }
  gyroZ_offset = sum / 1000.0;
}

float imuUpdate(float dt) {
  float gyroZ = (readGyroZRaw() - gyroZ_offset) * GYRO_SCALE;
  yaw += gyroZ * dt;
  return yaw;
}
n