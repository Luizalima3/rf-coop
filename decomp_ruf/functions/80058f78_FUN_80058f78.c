// ===== 80058f78 FUN_80058f78 =====

undefined4 FUN_80058f78(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (param_3 == 0) {
    iVar3 = param_1 + param_2 * 0x14;
    piVar4 = (int *)(iVar3 + 0xc);
    iVar3 = *(int *)(iVar3 + 0xc) + -1;
    *piVar4 = iVar3;
    if (0 < iVar3) {
      return 0;
    }
  }
  else {
    iVar3 = param_1 + param_2 * 0x14;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    piVar4 = (int *)(iVar3 + 0xc);
  }
  iVar3 = param_2 * 0x14;
  if ((*piVar4 == 0) || (param_3 != 0)) {
    iVar5 = *(int *)(param_1 + iVar3);
    if (iVar5 != 0) {
      piVar1 = (int *)FUN_8005885c();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,iVar5);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),iVar5);
        }
      }
      else {
        FUN_80040e98(*piVar1,iVar5);
      }
      *(undefined4 *)(param_1 + iVar3) = 0;
      iVar5 = *(int *)(param_1 + iVar3 + 4);
      if (iVar5 != 0) {
        FUN_80058900(iVar5 + -0x10);
      }
      *(undefined4 *)(param_1 + iVar3 + 4) = 0;
    }
    uVar2 = 1;
    *piVar4 = 0;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
