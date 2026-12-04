// ===== 8025016c FUN_8025016c =====

void FUN_8025016c(uint param_1)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x254) = param_1 & 0xf | *(uint *)(DAT_80576c88 + 0x254) & 0xfffffff0;
  *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 0x2000004;
  return;
}
