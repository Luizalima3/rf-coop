// ===== 8018b3dc FUN_8018b3dc =====

void FUN_8018b3dc(int param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(*(int *)(param_1 + 0x70) + 0x54);
  if (fVar1 < FLOAT_805752b4) {
    *(float *)(param_1 + 0xac) = FLOAT_80575288;
    return;
  }
  if (fVar1 <= FLOAT_805752b8) {
    *(float *)(param_1 + 0xac) = (FLOAT_80575290 - (FLOAT_805752b8 - fVar1)) / FLOAT_80575290;
    return;
  }
  if (fVar1 < FLOAT_805752a8) {
    *(float *)(param_1 + 0xac) = FLOAT_8057528c;
    return;
  }
  *(float *)(param_1 + 0xac) = FLOAT_8057528c + (FLOAT_805752a8 - fVar1) / FLOAT_80575290;
  return;
}
