// ===== 801e048c FUN_801e048c =====

void FUN_801e048c(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  *param_2 = (int)param_1;
  if (param_1[0x343] != 0) {
    (**(code **)(param_2[9] + 0x14))(param_2);
    (**(code **)(*(int *)(param_1[0x343] + 0x24) + 0x10))();
    iVar1 = param_1[0x343];
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x24) + 8))(iVar1,1);
    }
  }
  FUN_801dd8bc(param_2);
  piVar2 = (int *)(**(code **)(*param_1 + 0x28))(param_1);
  param_2[1] = *piVar2;
  param_2[2] = piVar2[1];
  param_2[3] = piVar2[2];
  param_1[0x343] = (int)param_2;
  return;
}
