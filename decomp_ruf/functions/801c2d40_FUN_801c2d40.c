// ===== 801c2d40 FUN_801c2d40 =====

void FUN_801c2d40(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  *(undefined4 *)(param_1 + 0xd40) = 0;
  *(undefined4 *)(param_1 + 0xd44) = 0;
  do {
    if (*(int **)(param_1 + 0xd48) != (int *)0x0) {
      FUN_80157f30(*(int **)(param_1 + 0xd48));
    }
    iVar1 = iVar1 + 1;
    *(undefined4 *)(param_1 + 0xd48) = 0;
    param_1 = param_1 + 4;
  } while (iVar1 < 0x20);
  return;
}
