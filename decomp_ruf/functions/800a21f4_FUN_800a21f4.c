// ===== 800a21f4 FUN_800a21f4 =====

void FUN_800a21f4(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  iVar2 = param_1;
  do {
    if (*(int **)(iVar2 + 0x130) != (int *)0x0) {
      FUN_80157e6c(*(int **)(iVar2 + 0x130));
      *(undefined4 *)(iVar2 + 0x130) = 0;
    }
    uVar1 = uVar1 + 1;
    iVar2 = iVar2 + 4;
  } while (uVar1 < 2);
  FUN_8006ff00(param_1);
  return;
}
