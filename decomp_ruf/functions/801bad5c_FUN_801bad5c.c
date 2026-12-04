// ===== 801bad5c FUN_801bad5c =====

void FUN_801bad5c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_801ba998(param_1);
  FUN_80119fb0(iVar1,*(int *)(iVar1 + 0x3ec),0);
  *(undefined4 *)(iVar1 + 1000) = 0;
  iVar1 = FUN_801ba998(param_1);
  FUN_80119fb0(iVar1,0,*(int *)(iVar1 + 1000));
  *(undefined4 *)(iVar1 + 0x3ec) = 0;
  FUN_8014b838(*(int *)(param_1 + 0x1c) + 0x44c,
               (uint)*(ushort *)(**(int **)(*(int *)(param_1 + 0x28) + 0x2c) + 0xbc));
  return;
}
