// ===== 80153c3c FUN_80153c3c =====

uint FUN_80153c3c(int param_1)

{
  uint uVar1;
  
  if (((*(int *)(param_1 + 0x30) == -1) || (*(int *)(param_1 + 4) == 0)) ||
     (uVar1 = FUN_80153c30(param_1), *(int *)(&DAT_804bebd0 + uVar1 * 4) == *(int *)(param_1 + 4)))
  {
    if (*(int **)(param_1 + 4) == (int *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x70))();
    }
    uVar1 = (-uVar1 | uVar1) >> 0x1f;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
