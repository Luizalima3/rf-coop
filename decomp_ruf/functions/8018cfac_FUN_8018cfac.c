// ===== 8018cfac FUN_8018cfac =====

void FUN_8018cfac(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = 0;
  iVar1 = *(int *)(param_1 + 0x8c) + 1;
  iVar3 = *(int *)(param_1 + 0x88) / *(int *)(param_1 + 0x8c);
  if (0 < iVar1) {
    do {
      if (*(int *)(param_1 + 0x5c) < iVar2 + iVar3) break;
      iVar2 = iVar2 + iVar3;
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *(int *)(param_1 + 0x60) = iVar4;
  if (iVar4 == *(int *)(param_1 + 0x8c) + 1) {
    *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
    return;
  }
  return;
}
