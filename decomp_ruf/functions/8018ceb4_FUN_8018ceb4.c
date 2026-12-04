// ===== 8018ceb4 FUN_8018ceb4 =====

undefined4 FUN_8018ceb4(int param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x58) * FLOAT_80575310;
  if ((-fVar1 <= *(float *)(param_1 + 0x50)) && (*(float *)(param_1 + 0x50) <= fVar1)) {
    return 0;
  }
  fVar1 = *(float *)(param_1 + 0x58) * FLOAT_80575318;
  if ((-fVar1 <= *(float *)(param_1 + 0x50)) && (*(float *)(param_1 + 0x50) <= fVar1)) {
    return 1;
  }
  return 2;
}
