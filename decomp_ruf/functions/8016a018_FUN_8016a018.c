// ===== 8016a018 FUN_8016a018 =====

void FUN_8016a018(int *param_1,int *param_2)

{
  int iVar1;
  int local_18;
  int local_14 [3];
  
  local_14[0] = (**(code **)(*param_2 + 0x19c))(param_2);
  iVar1 = FUN_80169d68(param_1,(int)param_2);
  local_18 = FUN_8014967c(local_14,iVar1);
  iVar1 = FUN_80149bfc(&local_18);
  if (iVar1 != -1) {
    iVar1 = FUN_80149bfc(&local_18);
    iVar1 = FUN_8014969c(local_14,iVar1 + 0xe);
    if (iVar1 != -1) {
      return;
    }
  }
  (**(code **)(*param_2 + 0x1e0))(param_2);
  return;
}
