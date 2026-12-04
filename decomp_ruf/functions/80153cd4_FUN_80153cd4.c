// ===== 80153cd4 FUN_80153cd4 =====

int FUN_80153cd4(int param_1)

{
  int iVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    return param_1 + 8;
  }
                    /* WARNING: Could not recover jumptable at 0x80153cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x28))();
  return iVar1;
}
