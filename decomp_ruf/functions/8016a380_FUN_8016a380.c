// ===== 8016a380 FUN_8016a380 =====

void FUN_8016a380(undefined4 param_1,int param_2)

{
  if (*(int **)(param_2 + 0x1670) != (int *)0x0) {
    FUN_80157f30(*(int **)(param_2 + 0x1670));
    *(undefined4 *)(param_2 + 0x1670) = 0;
  }
  *(uint *)(param_2 + 0x148) = *(uint *)(param_2 + 0x148) & 0xfbffffff;
  return;
}
