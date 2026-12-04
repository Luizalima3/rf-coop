// ===== 801f85e8 FUN_801f85e8 =====

void FUN_801f85e8(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_801f888c();
  FUN_800d3704(iVar1);
  *(undefined4 *)(param_1 + 0x73c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x740) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x744) = 0;
  FUN_801f897c(param_1,0);
  return;
}
