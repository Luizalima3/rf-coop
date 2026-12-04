// ===== 800ef568 FUN_800ef568 =====

void FUN_800ef568(int param_1)

{
  int *piVar1;
  
  (**(code **)(**(int **)(param_1 + 0x14) + 0x18))();
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1,1);
  }
  return;
}
