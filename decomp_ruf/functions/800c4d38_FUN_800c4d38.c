// ===== 800c4d38 FUN_800c4d38 =====

void FUN_800c4d38(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x15e4);
  *(undefined4 *)(param_1 + 0x290) = 0x17;
  if (piVar1 != (int *)0x0) {
    if ((&DAT_8035616c)[piVar1[2]] != 0) {
      FUN_80157e6c(piVar1);
    }
    *(undefined4 *)(param_1 + 0x15e4) = 0;
  }
  return;
}
