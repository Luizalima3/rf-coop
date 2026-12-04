// ===== 8014d7fc FUN_8014d7fc =====

undefined4 FUN_8014d7fc(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x48);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_802f70e0(iVar1);
  }
  if (uVar2 == 0) {
    piVar3 = *(int **)(*(int *)(param_1 + 0x1c) + 0x48);
    if (piVar3 != (int *)0x0) {
      FUN_802f5fd8(piVar3,0);
    }
    iVar1 = *(int *)(param_1 + 0x1c);
    if (*(int *)(iVar1 + 0x50) == -1) {
      FUN_8014d2d8(iVar1,3);
    }
    else {
      FUN_8014d2d8(iVar1,0);
    }
  }
  return 1;
}
