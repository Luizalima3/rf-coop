// ===== 8004ff24 FUN_8004ff24 =====

int FUN_8004ff24(int param_1)

{
  int iVar1;
  undefined *puVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(param_1 + 8) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 8);
    }
    *(int *)(param_1 + 8) = iVar1;
    puVar2 = FUN_8004fe9c(iVar1,param_1);
    *(undefined **)(param_1 + 0xc) = puVar2;
    if (*(int *)(param_1 + 0x1c) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x1c);
    }
    *(int *)(param_1 + 0x1c) = iVar1;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return param_1;
}
