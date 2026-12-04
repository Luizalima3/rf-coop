// ===== 80252ec0 FUN_80252ec0 =====

void FUN_80252ec0(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                 uint param_7,uint param_8,byte param_9,uint param_10)

{
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = (param_1 + 0x10) * 0x1000000 |
                 (param_8 & 1) << 0x14 |
                 (param_9 & 1) << 0x13 |
                 (param_7 & 7) << 0x10 |
                 (param_6 & 7) << 0xd |
                 (param_5 & 0xf) << 9 |
                 (param_10 & 3) << 7 | (param_4 & 7) << 4 | (param_3 & 3) << 2 | param_2 & 3;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}
