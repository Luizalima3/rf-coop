// ===== 8028a9f8 FUN_8028a9f8 =====

int FUN_8028a9f8(int *param_1)

{
  int iVar1;
  
  FUN_8028b7a8();
  if ((param_1 == (int *)0x0) || (*(short *)(param_1 + 2) == 0)) {
    FUN_8028b784();
    iVar1 = 0;
  }
  else {
    iVar1 = *param_1;
    if (*(int *)(iVar1 + -8) == 0) {
      *param_1 = 0;
      param_1[1] = 0;
    }
    else {
      *param_1 = *(int *)(iVar1 + -8) + 8;
    }
    *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + -1;
    *(undefined4 *)(iVar1 + -8) = 0;
    *(undefined1 *)(iVar1 + -2) = 1;
    FUN_8028b784();
  }
  return iVar1;
}
