// ===== 801ae464 FUN_801ae464 =====

void FUN_801ae464(int param_1)

{
  float fVar1;
  
  if (*(int *)(param_1 + 0x84) == 0) {
    return;
  }
  fVar1 = *(float *)(param_1 + 0x7c) + *(float *)(*(int *)(*(int *)(param_1 + 0x74) + 0xc) + 0x18);
  *(float *)(param_1 + 0x7c) = fVar1;
  if (*(float *)(param_1 + 0x80) < fVar1) {
    *(float *)(param_1 + 0x7c) = *(float *)(param_1 + 0x80);
  }
  FUN_80040728((double)*(float *)(param_1 + 0x7c),*(int *)(param_1 + 0x70));
  return;
}
