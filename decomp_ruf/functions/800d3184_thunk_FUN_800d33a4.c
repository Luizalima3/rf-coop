// ===== 800d3184 thunk_FUN_800d33a4 =====

undefined4 thunk_FUN_800d33a4(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((FLOAT_80573124 <= *(float *)(param_1 + 0x1c)) &&
     (*(float *)(param_1 + 0x1c) <= *(float *)(param_1 + 4))) {
    uVar1 = 1;
  }
  return uVar1;
}
