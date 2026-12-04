// ===== 80252f28 FUN_80252f28 =====

void FUN_80252f28(int param_1,float *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 8) {
    if (param_1 < 8) {
      if (param_1 != 4) {
        if (3 < param_1) {
          iVar1 = param_1 + -5;
          goto LAB_80252f78;
        }
        if (0 < param_1) {
          iVar1 = param_1 + -1;
          goto LAB_80252f78;
        }
      }
    }
    else if (param_1 < 0xc) {
      iVar1 = param_1 + -9;
      goto LAB_80252f78;
    }
  }
  iVar1 = 0;
LAB_80252f78:
  iVar1 = iVar1 * 3;
  iVar2 = param_3 + 0x11;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = (iVar1 + 6) * 0x1000000 |
                 iVar2 * 0x400000 & 0xc00000U |
                 ((int)(FLOAT_80576cf8 * param_2[3]) & 0x7ffU) << 0xb |
                 (int)(FLOAT_80576cf8 * *param_2) & 0x7ffU;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = (iVar1 + 7) * 0x1000000 |
                 iVar2 * 0x100000 & 0xc00000U |
                 ((int)(FLOAT_80576cf8 * param_2[4]) & 0x7ffU) << 0xb |
                 (int)(FLOAT_80576cf8 * param_2[1]) & 0x7ffU;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = (iVar1 + 8) * 0x1000000 |
                 iVar2 * 0x40000 & 0xc00000U |
                 ((int)(FLOAT_80576cf8 * param_2[5]) & 0x7ffU) << 0xb |
                 (int)(FLOAT_80576cf8 * param_2[2]) & 0x7ffU;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}
