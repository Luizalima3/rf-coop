// ===== 80094ba8 FUN_80094ba8 =====

void FUN_80094ba8(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x80))(piVar1,param_1);
  }
  FUN_8006ff00(param_1);
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_1 + 0x34) == 1) {
      FUN_80157f30(piVar1);
    }
    else if (*(int *)(param_1 + 0x34) == 4) {
      FUN_80157f30(piVar1);
    }
    else {
      FUN_80157e6c(piVar1);
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  return;
}
