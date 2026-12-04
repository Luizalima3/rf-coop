// ===== 8019ac88 FUN_8019ac88 =====

void FUN_8019ac88(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x518;
  iVar1 = 0;
  iVar2 = param_1;
  do {
    if (iVar1 < 3) {
      FUN_8005250c(iVar3);
      *(undefined4 *)(iVar2 + 0x540) = 1;
    }
    else if (*(int *)(param_1 + 0x20) != 0) {
      FUN_8005250c(iVar3);
      *(undefined4 *)(iVar2 + 0x540) = 1;
    }
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0x94;
    iVar3 = iVar3 + 0x94;
  } while (iVar1 < 8);
  return;
}
