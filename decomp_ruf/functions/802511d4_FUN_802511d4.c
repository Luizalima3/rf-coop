// ===== 802511d4 FUN_802511d4 =====

void FUN_802511d4(uint param_1)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x23c) =
       param_1 & 2 | param_1 & 1 | *(uint *)(DAT_80576c88 + 0x23c) & 0xfffffffc;
  *(uint *)(iVar1 + 0x24c) = param_1 & 2 | param_1 & 1 | *(uint *)(iVar1 + 0x24c) & 0xfffffffc;
  return;
}
