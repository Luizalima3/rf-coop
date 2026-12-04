// ===== 801ac2f8 FUN_801ac2f8 =====

undefined4 * FUN_801ac2f8(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    FUN_8025571c((int)(param_1 + 0xba6),FUN_801aa558,0x100,0x10);
    FUN_8025571c((int)(param_1 + 0x3c6),FUN_801c1a00,0xfc,0x20);
    FUN_801c28c4(param_1,0);
    if ((0 < param_2) && (param_1 != (undefined4 *)0x0)) {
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
