// ===== 8003bc04 FUN_8003bc04 =====

int FUN_8003bc04(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0xc);
    }
    *(int *)(param_1 + 0xc) = iVar1;
    if (*(int *)(param_1 + 0x28) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x28);
    }
    *(int *)(param_1 + 0x28) = iVar1;
    if (*(int *)(param_1 + 8) == 0) {
      FUN_8003bb84(*(int *)(param_1 + 0xc),param_1);
    }
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return param_1;
}
