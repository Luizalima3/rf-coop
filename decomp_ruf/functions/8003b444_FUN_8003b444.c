// ===== 8003b444 FUN_8003b444 =====

int FUN_8003b444(int param_1)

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
    if (*(int *)(param_1 + 0x2c) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x2c);
    }
    *(int *)(param_1 + 0x2c) = iVar1;
    if (*(int *)(param_1 + 0x44) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x44);
    }
    *(int *)(param_1 + 0x44) = iVar1;
    for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 8); uVar2 = uVar2 + 1) {
      if ((int)uVar2 < 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x28) * uVar2;
      }
      FUN_8003b3e8(iVar1,param_1);
    }
    FUN_800427d0(*(uint **)(param_1 + 0x2c),param_1);
    if (*(int *)(param_1 + 0x3c) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x3c);
    }
    *(int *)(param_1 + 0x3c) = iVar1;
    if (iVar1 != 0) {
      FUN_8003b424(iVar1,param_1);
    }
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return param_1;
}
