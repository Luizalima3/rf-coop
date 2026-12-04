// ===== 80168fb0 FUN_80168fb0 =====

void FUN_80168fb0(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0xc) != -1) {
    FUN_800af028(param_2,*(int *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    FUN_80157f30(*(int **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}
