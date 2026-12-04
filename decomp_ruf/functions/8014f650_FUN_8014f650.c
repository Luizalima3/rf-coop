// ===== 8014f650 FUN_8014f650 =====

void FUN_8014f650(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x134) == 1) {
    piVar1 = *(int **)(param_1 + 0x118);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,0x14);
    }
    FUN_800da1b4(param_1);
    *(undefined4 *)(param_1 + 0x120) = 8;
  }
  return;
}
