// ===== 80174750 FUN_80174750 =====

void FUN_80174750(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x11c);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x80174774. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,10);
  return;
}
