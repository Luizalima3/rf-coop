// ===== 801f89b0 FUN_801f89b0 =====

void FUN_801f89b0(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = FUN_801f888c();
  *(uint *)(iVar1 + 0x72c) = (param_2 & 1) << 0x1b | *(uint *)(iVar1 + 0x72c) & 0xf7ffffff;
  return;
}
