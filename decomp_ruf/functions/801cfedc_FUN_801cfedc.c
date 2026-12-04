// ===== 801cfedc FUN_801cfedc =====

undefined4 FUN_801cfedc(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xb;
  if (ABS(*(float *)(param_1 + 0x2dc)) <=
      (FLOAT_80575eac * *(float *)(param_1 + 0xd64)) / FLOAT_80575ee8) {
    if (*(float *)(param_1 + 0x2e0) <= *(float *)(param_1 + 0xdfc)) {
      uVar1 = 6;
    }
  }
  return uVar1;
}
