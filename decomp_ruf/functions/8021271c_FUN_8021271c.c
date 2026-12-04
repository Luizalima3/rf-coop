// ===== 8021271c FUN_8021271c =====

int FUN_8021271c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != 0) {
    iVar3 = 0;
    do {
      FUN_802157a0(param_1 + 0x104,iVar3);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x52);
    iVar3 = param_1;
    for (iVar2 = 0; iVar2 < **(int **)(param_1 + 0x4ec); iVar2 = iVar2 + 1) {
      iVar4 = *(int *)(iVar3 + 0x60);
      piVar1 = (int *)FUN_80097e5c();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,iVar4);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),iVar4);
        }
      }
      else {
        FUN_80040e98(*piVar1,iVar4);
      }
      iVar3 = iVar3 + 4;
    }
    FUN_80212c4c(param_1);
    FUN_8021535c(param_1 + 0x104,-1);
    FUN_8021b1a8((undefined4 *)(param_1 + 0xec),-1);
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
