float fuseYaw(float gyroYaw, float encoderYaw) {
  const float alpha = 0.95;
  return alpha * gyroYaw + (1 - alpha) * encoderYaw;
}
