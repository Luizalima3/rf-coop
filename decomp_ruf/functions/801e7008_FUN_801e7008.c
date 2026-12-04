// ===== 801e7008 FUN_801e7008 =====

undefined4 * FUN_801e7008(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_80375e68;
    FUN_800bce90(-0x7fb79258);
    if (((DAT_80571140 != (int *)0x0) &&
        (iVar1 = (**(code **)(*DAT_80571140 + 0x13c))(), iVar1 != 0)) &&
       (DAT_80571140 != (int *)0x0)) {
      FUN_800b32c8((int)DAT_80571140,(int)param_1);
    }
    DAT_805711ac = 0;
    FUN_8025571c((int)(param_1 + 0x295),FUN_8020bec8,0x144,2);
    FUN_8025571c((int)(param_1 + 0xd3),FUN_80157e18,0x54,0x14);
    FUN_8007de94((int)param_1,0);
    if ((0 < param_2) && (param_1 != (undefined4 *)0x0)) {
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          FUN_80040e98(*piVar2,(int)param_1);
        }
        else {
          FUN_80094ec0((int)(piVar2 + 9),(int)param_1);
        }
      }
      else {
        FUN_80040e98(*piVar2,(int)param_1);
      }
    }
  }
  return param_1;
}
