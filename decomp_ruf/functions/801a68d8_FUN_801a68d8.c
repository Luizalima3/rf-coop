// ===== 801a68d8 FUN_801a68d8 =====

void FUN_801a68d8(int param_1)

{
  uint uVar1;
  
  if ((*(int **)(param_1 + 0xdc) != (int *)0x0) &&
     (uVar1 = FUN_80320fe4(*(int **)(param_1 + 0xdc)), uVar1 != 0)) {
    FUN_80157f30(*(int **)(param_1 + 0xdc));
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  return;
}
