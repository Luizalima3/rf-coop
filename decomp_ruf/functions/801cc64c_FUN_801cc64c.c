// ===== 801cc64c FUN_801cc64c =====

void FUN_801cc64c(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_80570980;
  if (*(int *)(param_1 + 0xec0) == 0) {
    return;
  }
  fVar1 = *(float *)(param_1 + 0xec4) + FLOAT_8057097c;
  *(float *)(param_1 + 0xec4) = fVar1;
  if (fVar1 < fVar2) {
    return;
  }
  *(undefined4 *)(param_1 + 0xec0) = 0;
  return;
}
