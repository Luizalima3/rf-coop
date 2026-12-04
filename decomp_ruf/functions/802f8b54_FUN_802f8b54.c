// ===== 802f8b54 FUN_802f8b54 =====

undefined4 *
FUN_802f8b54(int param_1,undefined4 *param_2,uint param_3,int param_4,undefined4 param_5)

{
  if (*(char *)(param_1 + 0x188) == '\0') {
    param_2 = (undefined4 *)0x0;
  }
  else if (param_3 < 0x78) {
    param_2 = (undefined4 *)0x0;
  }
  else if (param_2 != (undefined4 *)0x0) {
    FUN_802dfc14(param_2,param_1 + 0x14c,0);
    param_2[0x1c] = param_4;
    *param_2 = &DAT_8039d0c8;
    param_2[0x1d] = param_5;
    FUN_802dfab8((int)param_2,param_4,0);
  }
  return param_2;
}
