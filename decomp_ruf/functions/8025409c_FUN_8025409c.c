// ===== 8025409c FUN_8025409c =====

void FUN_8025409c(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = DAT_80576c88;
  uVar2 = (param_1 & 1) << 8 | param_2 & 0xff | *(uint *)(DAT_80576c88 + 0x224) & 0xfffffe00;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar2;
  *(uint *)(DAT_80576c88 + 0x224) = uVar2;
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}
