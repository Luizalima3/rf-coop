// ===== 80250ff4 FUN_80250ff4 =====

void FUN_80250ff4(uint param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x230) = (param_2 & 0x3ff) << 10 | param_1 & 0x3ff | 0x49000000;
  *(uint *)(iVar1 + 0x234) = (param_4 + -1) * 0x400 & 0xffc00U | param_3 - 1U & 0x3ff | 0x4a000000;
  return;
}
