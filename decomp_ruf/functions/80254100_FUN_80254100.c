// ===== 80254100 FUN_80254100 =====

void FUN_80254100(uint param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x7c) =
       (param_2 & 1) << 0x16 | *(uint *)(DAT_80576c88 + 0x7c) & 0xffbfffff;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar1 + 0x7c);
  FUN_8025333c();
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = param_1 | 0x68000000;
  FUN_8025333c();
  return;
}
