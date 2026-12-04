// ===== 80121188 FUN_80121188 =====

void FUN_80121188(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x20) + 4);
  if (piVar1 != (int *)0x0) {
    FUN_802f5fd8(piVar1,3);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x4c) = 0;
  return;
}
