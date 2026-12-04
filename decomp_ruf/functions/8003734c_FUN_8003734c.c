// ===== 8003734c FUN_8003734c =====

int FUN_8003734c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar4 + 0xc) != 0) {
    return *(int *)(iVar4 + 0xc);
  }
  if ((DAT_803acbcc >> 5 & 1) == 0) {
    iVar2 = *(int *)(param_1 + 0x18);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x14);
  }
  iVar1 = *(int *)(iVar4 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  if (iVar1 == 2) {
    iVar4 = FUN_80040cd8(1,iVar2,uVar3,*(undefined4 *)(iVar4 + 0x24));
    return iVar4;
  }
  if (iVar1 < 2) {
    if (iVar1 == 0) {
      iVar4 = FUN_80040cd8(0,iVar2,uVar3,*(undefined4 *)(iVar4 + 0x24));
      return iVar4;
    }
    if (-1 < iVar1) {
      iVar4 = FUN_80040db8(0,iVar2,uVar3,*(undefined4 *)(iVar4 + 0x24));
      return iVar4;
    }
  }
  else if (iVar1 < 4) {
    iVar4 = FUN_80040db8(1,iVar2,uVar3,*(undefined4 *)(iVar4 + 0x24));
    return iVar4;
  }
  return 0;
}
