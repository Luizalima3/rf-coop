// ===== 800b3c0c FUN_800b3c0c =====

void FUN_800b3c0c(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_80572c00;
  if (*(int *)(param_1 + 0xea0) == 0) {
    return;
  }
  fVar1 = *(float *)(param_1 + 0xea4) + FLOAT_80572c60;
  *(float *)(param_1 + 0xea4) = fVar1;
  if (fVar1 < fVar2) {
    return;
  }
  FUN_800b3b64(param_1,0);
  return;
}
