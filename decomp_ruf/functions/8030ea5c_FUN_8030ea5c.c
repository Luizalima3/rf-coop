// ===== 8030ea5c FUN_8030ea5c =====

void FUN_8030ea5c(int *param_1,int param_2)

{
  int iVar1;
  
  *param_1 = 0;
  iVar1 = *(int *)(param_2 + 0x10) + param_2;
  if (iVar1 == 0) {
    return;
  }
  *param_1 = iVar1 + 8;
  return;
}
