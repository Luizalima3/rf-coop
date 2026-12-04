// ===== 800a194c FUN_800a194c =====

void FUN_800a194c(int param_1)

{
  uint uVar1;
  
  FUN_8006f4c8(param_1);
  uVar1 = 0;
  do {
    if (*(int **)(param_1 + 0x130) != (int *)0x0) {
      FUN_80157e6c(*(int **)(param_1 + 0x130));
      *(undefined4 *)(param_1 + 0x130) = 0;
    }
    uVar1 = uVar1 + 1;
    param_1 = param_1 + 4;
  } while (uVar1 < 2);
  return;
}
