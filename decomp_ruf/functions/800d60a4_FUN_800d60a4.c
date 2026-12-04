// ===== 800d60a4 FUN_800d60a4 =====

void FUN_800d60a4(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xa4);
  if (piVar1 != (int *)0x0) {
    if (piVar1[4] == 0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
      *(undefined4 *)(param_1 + 0xa4) = 0;
    }
    else {
      FUN_800ce5e0((int)piVar1);
      *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x20) = 0;
      *(undefined4 *)(param_1 + 0xa4) = 0;
    }
  }
  FUN_800d6d24(param_1);
  return;
}
