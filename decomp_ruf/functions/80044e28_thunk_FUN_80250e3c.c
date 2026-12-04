// ===== 80044e28 thunk_FUN_80250e3c =====

void thunk_FUN_80250e3c(uint param_1)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x254) =
       ((param_1 & 1) << 1 | param_1 >> 1 & 1) << 0xe | *(uint *)(DAT_80576c88 + 0x254) & 0xffff3fff
  ;
  *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 4;
  return;
}
