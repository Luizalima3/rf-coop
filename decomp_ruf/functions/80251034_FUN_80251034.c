// ===== 80251034 FUN_80251034 =====

void FUN_80251034(uint param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x240) = (param_2 & 0x3ff) << 10 | param_1 & 0x3ff | 0x49000000;
  *(uint *)(iVar1 + 0x244) = (param_4 + -1) * 0x400 & 0xffc00U | param_3 - 1U & 0x3ff | 0x4a000000;
  return;
}
