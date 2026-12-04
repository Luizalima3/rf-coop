// ===== 80173860 FUN_80173860 =====

void FUN_80173860(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x124) != 0) {
    FUN_800da840(param_1,*(int *)(param_1 + 0x124));
    piVar1 = *(int **)(param_1 + 0x11c);
    if (piVar1 != (int *)0x0) {
      if (*(int *)(param_1 + 0x128) == 0) {
        (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,5);
      }
      else {
        (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,6);
      }
    }
  }
  *(undefined4 *)(param_1 + 0x120) = 2;
  return;
}
