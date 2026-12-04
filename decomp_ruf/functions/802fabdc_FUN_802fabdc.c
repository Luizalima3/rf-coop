// ===== 802fabdc FUN_802fabdc =====

void FUN_802fabdc(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_8022c2b0();
  for (puVar1 = (undefined4 *)*param_1; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1)
  {
    if ((puVar1 < param_2) || ((undefined4 *)((int)param_2 + param_3) <= puVar1)) {
      param_1 = puVar1;
    }
    else {
      *param_1 = *puVar1;
    }
  }
  FUN_8022c2d8();
  return;
}
