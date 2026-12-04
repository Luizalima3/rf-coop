// ===== 80169dd0 FUN_80169dd0 =====

void FUN_80169dd0(int *param_1,int *param_2)

{
  int iVar1;
  double dVar2;
  int local_18;
  int local_14 [3];
  
  iVar1 = FUN_80169d68(param_1,(int)param_2);
  FUN_8014c1b4((int)(param_2 + 0x10a),iVar1);
  local_14[0] = (**(code **)(*param_2 + 0x19c))(param_2);
  iVar1 = FUN_80169d68(param_1,(int)param_2);
  local_18 = FUN_8014967c(local_14,iVar1);
  iVar1 = FUN_80149c5c(&local_18);
  if (iVar1 == 2) {
    param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 1U;
    dVar2 = FUN_80149c74(&local_18);
    param_2[0x354] = (int)(float)dVar2;
  }
  else if ((iVar1 < 2) && (0 < iVar1)) {
    dVar2 = FUN_80149c74(&local_18);
    param_2[0x3df] = (int)(float)dVar2;
    param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 0x4000U;
    dVar2 = FUN_80149c74(&local_18);
    param_2[0x354] = (int)(float)dVar2;
  }
  (**(code **)(*param_1 + 0x30))(param_1,param_2);
  return;
}
