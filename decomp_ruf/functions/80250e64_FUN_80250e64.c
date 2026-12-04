// ===== 80250e64 FUN_80250e64 =====

void FUN_80250e64(uint param_1)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x254) =
       (param_1 & 1) << 0x13 | *(uint *)(DAT_80576c88 + 0x254) & 0xfff7ffff;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = 0xfe080000;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar1 + 0x254);
  return;
}
