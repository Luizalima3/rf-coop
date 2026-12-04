// ===== 800f2834 FUN_800f2834 =====

undefined4
FUN_800f2834(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int *piVar2;
  
  FUN_800f28dc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8004190c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_80041250();
  iVar1 = DAT_80571228;
  if (DAT_80571228 != 0) {
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,iVar1);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),iVar1);
      }
    }
    else {
      FUN_80040e98(*piVar2,iVar1);
    }
    DAT_8057122c = 0;
    DAT_80571228 = 0;
  }
  return 1;
}
