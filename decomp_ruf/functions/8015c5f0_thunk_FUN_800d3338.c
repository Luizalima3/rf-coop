// ===== 8015c5f0 thunk_FUN_800d3338 =====

void thunk_FUN_800d3338(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_800d33a4((int)param_1);
  if (iVar1 == 0) {
    if ((float)param_1[7] < FLOAT_80573124) {
      FUN_800d3188(param_1);
    }
    param_1[1] = FLOAT_80573128;
  }
  else {
    param_1[10] = param_1[10] | 0x80000000;
  }
  return;
}
