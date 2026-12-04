// ===== 8004ffec FUN_8004ffec =====

int FUN_8004ffec(int param_1)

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
    iVar1 = 0;
    for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 8); uVar2 = uVar2 + 1) {
      FUN_8004ffb0(*(int *)(param_1 + 0xc) + iVar1,param_1);
      iVar1 = iVar1 + 0x20;
    }
    if (*(int *)(param_1 + 0x2c) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x2c);
    }
    *(int *)(param_1 + 0x2c) = iVar1;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return param_1;
}
