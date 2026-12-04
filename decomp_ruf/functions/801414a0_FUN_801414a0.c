// ===== 801414a0 FUN_801414a0 =====

void FUN_801414a0(int *param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  
  if ((param_1[0x24] & 0x4000U) == 0) {
    FUN_800841d4(param_1,0,0);
    uVar2 = param_1[0x20];
    param_1[0x20] = uVar2 | 0x20000000;
    if ((int)((uVar2 | 0x20000000) << 2 | uVar2 >> 0x1e) < 0) {
      param_1[0x20] = uVar2 | 0x28000000;
    }
    fVar1 = FLOAT_80574458;
    if (param_2 == 0) {
      fVar1 = FLOAT_80574458 * FLOAT_80574450;
    }
    if (param_1[0x1c] != 0) {
      *(float *)(param_1[0x1c] + 0x58) = fVar1;
    }
  }
  else if (param_2 == 0) {
    FUN_800f3ca4(param_1);
  }
  else {
    FUN_800f3c58(param_1);
  }
  return;
}
