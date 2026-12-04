// ===== 80250d98 FUN_80250d98 =====

void FUN_80250d98(uint param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x7c) =
       (param_2 & 7) << 0x10 | param_1 & 0xff | *(uint *)(DAT_80576c88 + 0x7c) & 0xfff8ff00;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar1 + 0x7c);
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}
