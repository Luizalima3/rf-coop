// ===== 80182cbc FUN_80182cbc =====

void FUN_80182cbc(int param_1,int param_2)

{
  uint uVar1;
  
  if ((*(int **)(param_1 + 0x188) != (int *)0x0) &&
     (uVar1 = FUN_80320fe4(*(int **)(param_1 + 0x188)), uVar1 != 0)) {
    if (param_2 == 0) {
      FUN_80157f30(*(int **)(param_1 + 0x188));
      *(undefined4 *)(param_1 + 0x188) = 0;
    }
    else {
      FUN_80157e6c(*(int **)(param_1 + 0x188));
      *(undefined4 *)(param_1 + 0x188) = 0;
    }
  }
  return;
}
