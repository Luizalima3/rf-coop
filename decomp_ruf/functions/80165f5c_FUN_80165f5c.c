// ===== 80165f5c FUN_80165f5c =====

void FUN_80165f5c(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if ((int *)param_2[0x57d] == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*(int *)param_2[0x57d] + 0xc))();
  }
  FUN_800b32d0((int)param_2,piVar1);
  uVar2 = (**(code **)(*param_2 + 0x1f8))(param_2);
  FUN_800b5248((double)FLOAT_80574b98,(int)param_2,uVar2,1,1,3,0);
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 0x10000U;
  return;
}
