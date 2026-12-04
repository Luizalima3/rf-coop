// ===== 8014ffdc FUN_8014ffdc =====

void FUN_8014ffdc(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  if (*(int **)(param_2 + 0x15f4) == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(**(int **)(param_2 + 0x15f4) + 0xc))();
  }
  FUN_800b32d0(param_2,piVar1);
  FUN_800b5248((double)FLOAT_805747d8,param_2,1,0,0,0,0);
  FUN_800b5248((double)FLOAT_805747d8,param_2,2,0,0,0,0);
  FUN_800b5248((double)FLOAT_805747d8,param_2,3,0,0,0,0);
  FUN_800b5248((double)FLOAT_805747d8,param_2,4,0,0,0,0);
  return;
}
