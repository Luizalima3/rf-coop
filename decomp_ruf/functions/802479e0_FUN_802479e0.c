// ===== 802479e0 FUN_802479e0 =====

void FUN_802479e0(int *param_1)

{
  ulonglong uVar1;
  
  uVar1 = FUN_8022c2b0();
  param_1[0xd] = param_1[0xd] | 1;
  if (*param_1 != 0) {
    (*DAT_80570b7c)(*param_1,(int)uVar1);
    *param_1 = 0;
  }
  if (param_1[1] != 0) {
    (*DAT_80570b7c)();
    param_1[1] = 0;
  }
  if (param_1[2] != 0) {
    (*DAT_80570b7c)();
    param_1[2] = 0;
  }
  FUN_8022c2d8();
  return;
}
