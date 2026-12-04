// ===== 8021535c FUN_8021535c =====

int FUN_8021535c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 0x3f8);
    if (iVar2 != 0) {
      piVar1 = (int *)FUN_80097e5c();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,iVar2);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),iVar2);
        }
      }
      else {
        FUN_80040e98(*piVar1,iVar2);
      }
    }
    iVar2 = *(int *)(param_1 + 0x3fc);
    if (iVar2 != 0) {
      piVar1 = (int *)FUN_80097e5c();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,iVar2);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),iVar2);
        }
      }
      else {
        FUN_80040e98(*piVar1,iVar2);
      }
    }
    if (0 < param_2) {
      piVar1 = (int *)FUN_80097e5c();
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
