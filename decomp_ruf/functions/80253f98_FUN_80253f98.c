// ===== 80253f98 FUN_80253f98 =====

void FUN_80253f98(uint param_1)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x22c) =
       (param_1 & 1) << 6 | *(uint *)(DAT_80576c88 + 0x22c) & 0xffffffbf;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar1 + 0x22c);
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}
