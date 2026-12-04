// ===== 80253f38 FUN_80253f38 =====

void FUN_80253f38(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = DAT_80576c88;
  uVar2 = (param_1 & 1) << 4 | *(uint *)(DAT_80576c88 + 0x220) & 0xffffffef;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar2;
  *(uint *)(DAT_80576c88 + 0x220) = uVar2;
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}
