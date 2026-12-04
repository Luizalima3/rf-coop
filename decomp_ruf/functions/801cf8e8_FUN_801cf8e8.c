// ===== 801cf8e8 FUN_801cf8e8 =====

void FUN_801cf8e8(int param_1)

{
  float fVar1;
  float fVar2;
  
  if (*(int *)(param_1 + 0xe30) != 2) {
    fVar1 = FLOAT_80575ea0 * *(float *)(param_1 + 0xd70);
    fVar2 = *(float *)(param_1 + 0xe20) - DAT_803d27a0;
    *(undefined4 *)(param_1 + 0xe30) = 2;
    *(float *)(param_1 + 0xe34) = fVar2 / fVar1;
  }
  return;
}
