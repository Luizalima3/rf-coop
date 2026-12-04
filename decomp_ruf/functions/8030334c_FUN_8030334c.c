// ===== 8030334c FUN_8030334c =====

int * FUN_8030334c(int *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    param_1[2] = (int)&DAT_8039d570;
    param_1[3] = (int)&DAT_8039d584;
    piVar1 = FUN_802f85a0();
    thunk_FUN_802debd0(piVar1,param_1);
    if (param_1 != (int *)0xffffff70) {
      if (param_1 + 0x25 != (int *)0x0) {
        FUN_802dea2c(param_1 + 0x25,0);
      }
    }
    if (param_1 != (int *)0xffffff98) {
      if (param_1 + 0x1b != (int *)0x0) {
        FUN_802dea2c(param_1 + 0x1b,0);
      }
    }
    if ((param_1 != (int *)0xffffffc0) && (param_1 + 0x11 != (int *)0x0)) {
      FUN_802dea2c(param_1 + 0x11,0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
