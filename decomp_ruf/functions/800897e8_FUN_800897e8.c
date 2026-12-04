// ===== 800897e8 FUN_800897e8 =====

void FUN_800897e8(int param_1)

{
  int *piVar1;
  
  while (*(int *)(param_1 + 0x10) != 0) {
    piVar1 = (int *)FUN_8007b09c((int *)(param_1 + 8));
    (**(code **)(*piVar1 + 0x18))();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
  }
  FUN_8007ae84((undefined4 *)(param_1 + 8));
  FUN_8008bca4(param_1);
  return;
}
