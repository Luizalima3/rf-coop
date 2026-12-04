// ===== 80044d1c FUN_80044d1c =====

int FUN_80044d1c(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(param_1 + 8) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 8);
    }
    *(int *)(param_1 + 8) = iVar1;
    if (*(int *)(param_1 + 0x1c) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x1c);
    }
    *(int *)(param_1 + 0x1c) = iVar1;
    FUN_80044ca4(*(int *)(param_1 + 8),param_1);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return param_1;
}
