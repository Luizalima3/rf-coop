// ===== 8020ff88 FUN_8020ff88 =====

uint FUN_8020ff88(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_800dacf8(param_1,*(uint *)(param_1 + 0x120));
  return (-iVar1 - 1U | iVar1 + 1U) >> 0x1f;
}
