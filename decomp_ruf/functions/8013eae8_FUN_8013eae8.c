// ===== 8013eae8 FUN_8013eae8 =====

int FUN_8013eae8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = param_2 * 0x20;
  iVar5 = param_1 + iVar1;
  if (*(int *)(iVar5 + 0x70) == 0) {
    iVar2 = 0;
  }
  else {
    uVar3 = FUN_8003140c(*(int *)(iVar5 + 0x58),-1);
    piVar4 = (int *)FUN_8006bb94();
    if (uVar3 == 0) {
      iVar2 = 0;
    }
    else if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        iVar2 = FUN_80040cd8(*piVar4,uVar3,piVar4[3],piVar4 + 6);
      }
      else {
        iVar2 = FUN_80094e80((int)(piVar4 + 9),0x20,uVar3);
      }
    }
    else {
      iVar2 = FUN_80040db8(*piVar4,uVar3,piVar4[3],piVar4 + 6);
    }
    FUN_80031268(*(int *)(iVar5 + 0x58),*(undefined4 *)(param_1 + iVar1 + 0x5c),-1,iVar2);
    FUN_80040040(iVar2,*(undefined4 *)(param_1 + iVar1 + 0x60),
                 *(undefined4 *)(param_1 + iVar1 + 0x6c));
  }
  return iVar2;
}
