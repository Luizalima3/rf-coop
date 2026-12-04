// ===== 8018a3e4 FUN_8018a3e4 =====

void FUN_8018a3e4(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x45c) != 0) {
    uVar1 = 0;
    do {
      if (*(int **)(param_1 + 0x3fc) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x3fc) + 0xc))();
      }
      uVar1 = uVar1 + 1;
      param_1 = param_1 + 4;
    } while (uVar1 < 0x17);
  }
  return;
}
