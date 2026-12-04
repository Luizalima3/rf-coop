// ===== 801cfe0c FUN_801cfe0c =====

undefined4 FUN_801cfe0c(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xb;
  if (ABS(*(float *)(param_1 + 0x2dc)) <=
      (FLOAT_80575eac * *(float *)(param_1 + 0xde0)) / FLOAT_80575ee8) {
    if (*(float *)(param_1 + 0x2e0) <= *(float *)(param_1 + 0xdf4)) {
      uVar1 = 2;
    }
  }
  return uVar1;
}
