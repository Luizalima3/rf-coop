// ===== 80250e00 FUN_80250e00 =====

void FUN_80250e00(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_80576c88;
  iVar2 = DAT_80576c88 + param_1 * 4;
  *(uint *)(iVar2 + 0x108) =
       (param_3 & 1) << 0x13 | (param_2 & 1) << 0x12 | *(uint *)(iVar2 + 0x108) & 0xfff3ffff;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar2 + 0x108);
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}
