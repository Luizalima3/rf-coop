// ===== 800d57f8 FUN_800d57f8 =====

void FUN_800d57f8(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_800d56bc(param_1);
  iVar1 = FUN_800adf14(param_2,-1,iVar1 + -1);
  FUN_800d56a4(param_1,iVar1);
  *(uint *)(param_1 + 0x4b8) = *(uint *)(param_1 + 0x4b8) | 0x40000000;
  return;
}
