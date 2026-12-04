// ===== 8004dab4 FUN_8004dab4 =====

int FUN_8004dab4(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0xc);
    }
    *(int *)(param_1 + 0xc) = iVar1;
    iVar2 = 0;
    for (iVar1 = 0; iVar1 < (int)(uint)*(ushort *)(param_1 + 8); iVar1 = iVar1 + 1) {
      FUN_8004da2c(*(int *)(param_1 + 0xc) + iVar2,param_1);
      iVar2 = iVar2 + 0x70;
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
