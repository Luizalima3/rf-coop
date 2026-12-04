// ===== 8018ccb0 FUN_8018ccb0 =====

void FUN_8018ccb0(double param_1,int param_2)

{
  float fVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_2 + 0x58);
  fVar1 = (float)((double)*(float *)(param_2 + 0x50) + param_1);
  *(float *)(param_2 + 0x50) = fVar1;
  if (fVar1 <= -fVar2) {
    *(float *)(param_2 + 0x50) = -fVar2;
    return;
  }
  if (fVar1 < fVar2) {
    return;
  }
  *(float *)(param_2 + 0x50) = fVar2;
  return;
}
