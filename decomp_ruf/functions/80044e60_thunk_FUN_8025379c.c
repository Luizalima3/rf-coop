// ===== 80044e60 thunk_FUN_8025379c =====

void thunk_FUN_8025379c(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = (param_3 & 3) << 0x16 |
                 (param_4 & 7) << 0x13 |
                 (param_1 & 7) << 0x10 | (param_5 & 0xff) << 8 | param_2 & 0xff | 0xf3000000;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}
