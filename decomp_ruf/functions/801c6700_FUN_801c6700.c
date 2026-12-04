// ===== 801c6700 FUN_801c6700 =====

void FUN_801c6700(int param_1,int param_2)

{
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    FUN_80157f30(*(int **)(param_1 + 8));
  }
  FUN_801c2e10();
  *(undefined4 *)(param_2 + 0xd34) = 1;
  return;
}
