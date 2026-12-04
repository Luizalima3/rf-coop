// ===== 801cf87c FUN_801cf87c =====

void FUN_801cf87c(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = DAT_803d27a0;
  if (*(int *)(param_1 + 0xe30) == 1) {
    return;
  }
  DAT_8057118c = DAT_8057118c & 0xffffdfff;
  fVar1 = FLOAT_80575ea0 * *(float *)(param_1 + 0xd6c);
  *(float *)(param_1 + 0xe20) = DAT_803d27a0;
  *(undefined4 *)(param_1 + 0xe24) = DAT_803d27a4;
  *(undefined4 *)(param_1 + 0xe28) = DAT_803d27a8;
  *(undefined4 *)(param_1 + 0xe2c) = DAT_803d27ac;
  *(undefined4 *)(param_1 + 0xe30) = 1;
  *(float *)(param_1 + 0xe34) = -((fVar2 - *(float *)(param_1 + 0xd68)) / fVar1);
  return;
}
