// ===== 8014660c FUN_8014660c =====

void FUN_8014660c(int *param_1)

{
  double dVar1;
  
  if (param_1[0xa4] == 7) {
    if (param_1[0x28b] != 0) {
      FUN_800d6150(param_1[0x28b]);
      if (param_1[0x292] == 0) {
        param_1[0x292] = param_1[0x28b];
      }
      FUN_800d612c(param_1[0x28b],param_1,0x15);
      param_1[0x28b] = 0;
    }
    if ((int *)param_1[0x28f] != (int *)0x0) {
      FUN_80157e6c((int *)param_1[0x28f]);
      param_1[0x28f] = 0;
    }
    FUN_801465c4((int)param_1,1);
    thunk_FUN_801427f4();
    param_1[0xa4] = 0;
    dVar1 = (double)FLOAT_805745d0;
    param_1[0x27] = param_1[0x27] & 0xfbffffff;
    FUN_800bf1d4(dVar1,param_1,1,1);
  }
  return;
}
