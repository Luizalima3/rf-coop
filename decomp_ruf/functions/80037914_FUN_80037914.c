// ===== 80037914 FUN_80037914 =====

void FUN_80037914(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + *(int *)(param_1 + 0xc);
  }
  *(int *)(param_1 + 0xc) = iVar1;
  iVar1 = 0;
  for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 8); uVar3 = uVar3 + 1) {
    iVar2 = *(int *)(*(int *)(param_1 + 0xc) + iVar1);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + iVar2;
    }
    *(int *)(*(int *)(param_1 + 0xc) + iVar1) = iVar2;
    iVar1 = iVar1 + 8;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
