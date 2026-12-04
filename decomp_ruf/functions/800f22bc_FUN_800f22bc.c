// ===== 800f22bc FUN_800f22bc =====

int FUN_800f22bc(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x10);
    }
    *(int *)(param_1 + 0x10) = iVar1;
    for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0xc); uVar2 = uVar2 + 1) {
      FUN_800f22b8();
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x24);
    }
    *(int *)(param_1 + 0x24) = iVar1;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return param_1;
}
