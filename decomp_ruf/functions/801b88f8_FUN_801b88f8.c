// ===== 801b88f8 FUN_801b88f8 =====

void FUN_801b88f8(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_801b8864(param_1);
  FUN_80119fb0(iVar1,*(int *)(iVar1 + 0x3ec),0);
  *(undefined4 *)(iVar1 + 1000) = 0;
  iVar1 = FUN_801b8864(param_1);
  FUN_80119fb0(iVar1,0,*(int *)(iVar1 + 1000));
  *(undefined4 *)(iVar1 + 0x3ec) = 0;
  FUN_8014b8c0(*(int *)(param_1 + 0x1c) + 0x44c);
  return;
}
