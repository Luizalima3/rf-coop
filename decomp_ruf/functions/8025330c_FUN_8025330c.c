// ===== 8025330c FUN_8025330c =====

void FUN_8025330c(uint param_1)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x174) = param_1 & 0xff | *(uint *)(DAT_80576c88 + 0x174) & 0xffffff00;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar1 + 0x174);
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}
