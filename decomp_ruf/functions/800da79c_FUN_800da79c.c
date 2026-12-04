// ===== 800da79c FUN_800da79c =====

void FUN_800da79c(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x118);
  if (piVar1 != (int *)0x0) {
    if (-1 < (int)(piVar1[0x1d] << 1 | (uint)piVar1[0x1d] >> 0x1f)) {
      (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,2);
    }
    *(undefined4 *)(param_1 + 0x118) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x11c);
  if (piVar1 != (int *)0x0) {
    if (-1 < (int)(piVar1[0x1d] << 1 | (uint)piVar1[0x1d] >> 0x1f)) {
      (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,4);
    }
    *(undefined4 *)(param_1 + 0x11c) = 0;
  }
  return;
}
