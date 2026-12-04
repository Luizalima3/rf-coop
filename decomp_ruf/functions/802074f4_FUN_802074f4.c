// ===== 802074f4 FUN_802074f4 =====

void FUN_802074f4(int param_1)

{
  if (*(int **)(param_1 + 0x16b8) != (int *)0x0) {
    FUN_80157f30(*(int **)(param_1 + 0x16b8));
    *(undefined4 *)(param_1 + 0x16b8) = 0;
  }
  return;
}
