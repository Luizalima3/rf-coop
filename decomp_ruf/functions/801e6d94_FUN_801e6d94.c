// ===== 801e6d94 FUN_801e6d94 =====

undefined4 * FUN_801e6d94(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_80375c68;
    FUN_800bce90(-0x7fb79258);
    DAT_8057118c = DAT_8057118c | 0x20000;
    if (param_1 != (undefined4 *)0x0) {
      FUN_8025571c((int)(param_1 + 0x5a8),FUN_801528f8,0x1f0,2);
      FUN_800af8a0(param_1,0);
    }
    if (0 < param_2) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,(int)param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,(int)param_1);
      }
    }
  }
  return param_1;
}
