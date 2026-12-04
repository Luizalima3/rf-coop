// ===== 801d0784 FUN_801d0784 =====

void FUN_801d0784(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_80570990;
  if (*(int *)(param_1 + 0x338) == 0) {
    return;
  }
  fVar1 = *(float *)(param_1 + 0x33c) + FLOAT_8057098c;
  *(float *)(param_1 + 0x33c) = fVar1;
  if (fVar1 < fVar2) {
    return;
  }
  *(undefined4 *)(param_1 + 0x338) = 0;
  return;
}
