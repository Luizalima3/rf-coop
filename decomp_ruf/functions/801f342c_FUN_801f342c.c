// ===== 801f342c FUN_801f342c =====

void FUN_801f342c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 8;
  iVar1 = param_1;
  iVar2 = param_1;
  do {
    if (0 < *(int *)(iVar1 + *(int *)(param_1 + 0xfb8) * 4)) {
      *(int *)(iVar2 + 0xf14) = iVar3;
      iVar2 = iVar2 + 4;
    }
    if (0 < *(int *)(iVar1 + 0x18 + *(int *)(param_1 + 0xfb8) * 4)) {
      *(int *)(iVar2 + 0xf14) = iVar3 + 1;
      iVar2 = iVar2 + 4;
    }
    if (0 < *(int *)(iVar1 + 0x30 + *(int *)(param_1 + 0xfb8) * 4)) {
      *(int *)(iVar2 + 0xf14) = iVar3 + 2;
      iVar2 = iVar2 + 4;
    }
    if (0 < *(int *)(iVar1 + 0x48 + *(int *)(param_1 + 0xfb8) * 4)) {
      *(int *)(iVar2 + 0xf14) = iVar3 + 3;
      iVar2 = iVar2 + 4;
    }
    if (0 < *(int *)(iVar1 + 0x60 + *(int *)(param_1 + 0xfb8) * 4)) {
      *(int *)(iVar2 + 0xf14) = iVar3 + 4;
      iVar2 = iVar2 + 4;
    }
    iVar1 = iVar1 + 0x78;
    iVar3 = iVar3 + 5;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}
