// ===== 800bede4 FUN_800bede4 =====

int FUN_800bede4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = param_2 * 0x10;
  uVar2 = FUN_8003140c(*(int *)(param_1 + iVar1 + 0x50),-1);
  piVar3 = (int *)FUN_8006bb94();
  if (uVar2 == 0) {
    iVar4 = 0;
  }
  else if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      iVar4 = FUN_80040cd8(*piVar3,uVar2,piVar3[3],piVar3 + 6);
    }
    else {
      iVar4 = FUN_80094e80((int)(piVar3 + 9),0x20,uVar2);
    }
  }
  else {
    iVar4 = FUN_80040db8(*piVar3,uVar2,piVar3[3],piVar3 + 6);
  }
  FUN_80031268(*(int *)(param_1 + iVar1 + 0x50),*(undefined4 *)(param_1 + iVar1 + 0x54),-1,iVar4);
  FUN_80040040(iVar4,*(undefined4 *)(param_1 + iVar1 + 0x58),*(undefined4 *)(param_1 + iVar1 + 0x5c)
              );
  return iVar4;
}
