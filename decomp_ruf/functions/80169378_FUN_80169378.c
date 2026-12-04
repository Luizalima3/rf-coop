// ===== 80169378 FUN_80169378 =====

void FUN_80169378(undefined4 param_1,int *param_2)

{
  int *piVar1;
  double dVar2;
  int local_18 [5];
  
  if ((int *)param_2[0x57d] == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*(int *)param_2[0x57d] + 0xc))();
  }
  FUN_800b32d0((int)param_2,piVar1);
  FUN_800b5248((double)FLOAT_80574c48,(int)param_2,7,0,1,0,0);
  local_18[0] = (**(code **)(*param_2 + 0x19c))(param_2);
  dVar2 = FUN_8014995c(local_18);
  param_2[0x354] = (int)(float)dVar2;
  return;
}
