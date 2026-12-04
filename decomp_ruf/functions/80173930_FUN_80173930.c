// ===== 80173930 FUN_80173930 =====

void FUN_80173930(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x11c);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_1 + 0x128) == 0) {
      (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,6);
    }
    else {
      (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,5);
    }
  }
  FUN_800da354(param_1);
  return;
}
