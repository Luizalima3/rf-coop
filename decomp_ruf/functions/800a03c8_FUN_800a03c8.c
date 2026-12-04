// ===== 800a03c8 FUN_800a03c8 =====

void FUN_800a03c8(undefined4 *param_1,undefined4 *param_2,int param_3,char param_4)

{
  int iVar1;
  int local_28 [5];
  
  iVar1 = (*(code *)param_2[2])(param_3);
  local_28[0] = (*(code *)param_2[2])(param_3 + 4);
  if (local_28[0] != 0) {
    local_28[0] = param_1[5] + local_28[0];
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      FUN_800a0458(param_1,param_2,local_28,param_4);
    }
  }
  return;
}
