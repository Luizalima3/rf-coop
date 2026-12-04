// ===== 800506fc FUN_800506fc =====

void FUN_800506fc(int *param_1)

{
  if (param_1[0x11] != 0) {
    FUN_80040e98(*param_1,param_1[0x11]);
    param_1[0x11] = 0;
  }
  return;
}
