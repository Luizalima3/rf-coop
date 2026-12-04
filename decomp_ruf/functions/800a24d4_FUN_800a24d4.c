// ===== 800a24d4 FUN_800a24d4 =====

void FUN_800a24d4(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1,1);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_80255794(*(int *)(param_1 + 4),FUN_8006f3ec,FUN_800a2448,0);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}
