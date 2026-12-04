// ===== 8020f930 FUN_8020f930 =====

int FUN_8020f930(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_80157e18((int *)(param_1 + 0x124),-1);
    FUN_800d9dd8(param_1,0);
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_8006bb94();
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
