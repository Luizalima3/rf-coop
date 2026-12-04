// ===== 8025307c FUN_8025307c =====

void FUN_8025307c(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  if (param_1 == 2) {
    *(uint *)(DAT_80576c88 + 0x17c) =
         (param_3 & 0xf) << 4 | param_2 & 0xf | *(uint *)(DAT_80576c88 + 0x17c) & 0xffff00 |
         0x26000000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *(undefined4 *)(iVar1 + 0x17c);
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      *(uint *)(DAT_80576c88 + 0x178) =
           (param_3 & 0xf) << 4 | param_2 & 0xf | *(uint *)(DAT_80576c88 + 0x178) & 0xffff00 |
           0x25000000;
      DAT_cc008000._0_1_ = 0x61;
      DAT_cc008000 = *(undefined4 *)(iVar1 + 0x178);
    }
    else if (-1 < param_1) {
      *(uint *)(DAT_80576c88 + 0x178) =
           (param_3 & 0xf) << 0xc |
           (param_2 & 0xf) << 8 | *(uint *)(DAT_80576c88 + 0x178) & 0xff00ff | 0x25000000;
      DAT_cc008000._0_1_ = 0x61;
      DAT_cc008000 = *(undefined4 *)(iVar1 + 0x178);
    }
  }
  else if (param_1 < 4) {
    *(uint *)(DAT_80576c88 + 0x17c) =
         (param_3 & 0xf) << 0xc | (param_2 & 0xf) << 8 | *(uint *)(DAT_80576c88 + 0x17c) & 0xff00ff
         | 0x26000000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *(undefined4 *)(iVar1 + 0x17c);
  }
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}
