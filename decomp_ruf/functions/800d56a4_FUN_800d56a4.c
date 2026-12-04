// ===== 800d56a4 FUN_800d56a4 =====

void FUN_800d56a4(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x4b4);
  if (param_2 < *(int *)(param_1 + 0x4b4)) {
    iVar1 = param_2;
  }
  *(int *)(param_1 + 0x4b0) = iVar1;
  return;
}
