// ===== 8008bca4 FUN_8008bca4 =====

void FUN_8008bca4(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int **)(param_1 + 0x3f20) != (int *)0x0) {
      FUN_80157e6c(*(int **)(param_1 + 0x3f20));
      *(undefined4 *)(param_1 + 0x3f20) = 0;
    }
    uVar1 = uVar1 + 1;
    param_1 = param_1 + 4;
  } while (uVar1 < 0x14);
  return;
}
