// ===== 8024cd54 FUN_8024cd54 =====

int * FUN_8024cd54(int *param_1)

{
  ushort uVar1;
  
  FUN_8022c2b0();
  if (DAT_8057194c == param_1) {
    DAT_80571938 = 1;
    DAT_8057193c = param_1;
    FUN_8022c2d8();
  }
  else if ((uint)param_1[1] < (uint)DAT_8057194c[1]) {
    DAT_80571938 = 1;
    DAT_8057193c = param_1;
    if (*DAT_8057194c == 1) {
      FUN_8022c2b0();
      uVar1 = DAT_cc00500a;
      DAT_cc00500a = uVar1 & 0xff57 | 2;
      FUN_8022c2d8();
    }
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2d8();
    param_1 = (int *)0x0;
  }
  return param_1;
}
