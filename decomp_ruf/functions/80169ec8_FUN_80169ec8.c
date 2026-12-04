// ===== 80169ec8 FUN_80169ec8 =====

void FUN_80169ec8(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  double dVar3;
  int local_18;
  int local_14 [3];
  
  local_14[0] = (**(code **)(*param_2 + 0x19c))(param_2);
  iVar1 = FUN_80169d68(param_1,(int)param_2);
  local_18 = FUN_8014967c(local_14,iVar1);
  if ((int *)param_2[0x57d] == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)param_2[0x57d] + 0xc))();
  }
  FUN_800b32d0((int)param_2,piVar2);
  iVar1 = (**(code **)(*param_1 + 0x3c))(param_1,param_2);
  param_2[0x33c] = iVar1;
  dVar3 = FUN_80149c14(&local_18);
  FUN_800b5248(dVar3,(int)param_2,iVar1,0,0,0,0);
  return;
}
