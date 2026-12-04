// ===== 8025324c FUN_8025324c =====

void FUN_8025324c(uint param_1)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x254) =
       (param_1 & 7) << 0x10 | *(uint *)(DAT_80576c88 + 0x254) & 0xfff8ffff;
  *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 6;
  return;
}
