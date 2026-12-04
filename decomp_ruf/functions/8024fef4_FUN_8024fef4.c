// ===== 8024fef4 FUN_8024fef4 =====

void FUN_8024fef4(int param_1,uint param_2,undefined4 param_3)

{
  byte bVar1;
  
  if (param_1 == 0x19) {
    param_1 = 10;
  }
  bVar1 = (char)param_1 - 9;
  DAT_cc008000._0_1_ = 8;
  DAT_cc008000._0_1_ = bVar1 | 0xa0;
  DAT_cc008000 = param_2 & 0x3fffffff;
  DAT_cc008000._0_1_ = 8;
  DAT_cc008000._0_1_ = bVar1 | 0xb0;
  DAT_cc008000 = param_3;
  return;
}
