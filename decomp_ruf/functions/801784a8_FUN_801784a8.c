// ===== 801784a8 FUN_801784a8 =====

void FUN_801784a8(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_80574fa8;
  fVar1 = FLOAT_80574fa4;
  *(float *)(param_1 + 0x114) = FLOAT_80574fa4;
  *(float *)(param_1 + 0x10c) = fVar1;
  *(float *)(param_1 + 0x110) = fVar2;
  FUN_802343c8((double)*(float *)(param_1 + 0x128),(float *)(param_1 + 0x10c),
               (float *)(param_1 + 0x10c));
  fVar2 = FLOAT_80574fa8;
  fVar1 = FLOAT_80574fa4;
  *(float *)(param_1 + 0x11c) = FLOAT_80574fa4;
  *(float *)(param_1 + 0x118) = fVar1;
  *(float *)(param_1 + 0x11c) = fVar2;
  FUN_802343c8((double)*(float *)(param_1 + 300),(float *)(param_1 + 0x118),
               (float *)(param_1 + 0x118));
  fVar1 = FLOAT_80574fa4;
  *(float *)(param_1 + 0x198) = FLOAT_80574fa4;
  *(float *)(param_1 + 0x20) = fVar1;
  *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 0xf0000000;
  return;
}
