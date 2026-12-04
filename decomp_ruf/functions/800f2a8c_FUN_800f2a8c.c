// ===== 800f2a8c FUN_800f2a8c =====

int FUN_800f2a8c(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_800dbc40(param_1 + 0x210,-1);
    FUN_80070278((undefined4 *)(param_1 + 0x148),-1);
    FUN_800621d0(param_1,0);
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,param_1);
      }
    }
  }
  return param_1;
}
