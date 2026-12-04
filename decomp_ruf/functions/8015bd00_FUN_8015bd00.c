// ===== 8015bd00 FUN_8015bd00 =====

int FUN_8015bd00(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = param_1 + 0x9c;
  iVar2 = 0;
  iVar4 = 4;
  do {
    iVar3 = 0;
    if ((int)(*(uint *)(param_1 + 0x6e0) << 2 | *(uint *)(param_1 + 0x6e0) >> 0x1e) < 0) {
      if (*(int *)(param_1 + 0x6b0) != iVar1) goto LAB_8015bd30;
    }
    else {
LAB_8015bd30:
      iVar3 = 1;
      if ((int)(*(uint *)(param_1 + 0x71c) << 2 | *(uint *)(param_1 + 0x71c) >> 0x1e) < 0) {
        if (*(int *)(param_1 + 0x6ec) == iVar1) goto LAB_8015bd94;
      }
      iVar3 = 2;
      if ((int)(*(uint *)(param_1 + 0x758) << 2 | *(uint *)(param_1 + 0x758) >> 0x1e) < 0) {
        if (*(int *)(param_1 + 0x728) == iVar1) goto LAB_8015bd94;
      }
      iVar3 = 3;
      if ((-1 < (int)(*(uint *)(param_1 + 0x794) << 2 | *(uint *)(param_1 + 0x794) >> 0x1e)) ||
         (*(int *)(param_1 + 0x764) != iVar1)) {
        iVar3 = 4;
      }
    }
LAB_8015bd94:
    if (iVar3 == 4) break;
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x17c;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (iVar2 == 4) {
    return 0;
  }
  return iVar1;
}
