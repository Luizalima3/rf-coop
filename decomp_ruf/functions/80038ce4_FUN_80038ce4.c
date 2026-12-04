// ===== 80038ce4 FUN_80038ce4 =====

int FUN_80038ce4(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0xc);
    }
    *(int *)(param_1 + 0xc) = iVar1;
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x14);
    }
    *(int *)(param_1 + 0x14) = iVar1;
    if (*(int *)(param_1 + 0x34) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x34);
    }
    *(int *)(param_1 + 0x34) = iVar1;
    for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 8); uVar2 = uVar2 + 1) {
      if ((int)uVar2 < 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x20) * uVar2;
      }
      FUN_80038cb8(iVar1,param_1);
    }
    for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0x10); uVar2 = uVar2 + 1) {
      if ((int)uVar2 < 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x24) * uVar2;
      }
      FUN_80038bc4(iVar1,param_1);
    }
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return param_1;
}
