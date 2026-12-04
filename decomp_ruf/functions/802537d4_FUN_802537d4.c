// ===== 802537d4 FUN_802537d4 =====

void FUN_802537d4(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  if (param_2 == 0x13) {
    uVar1 = 1;
  }
  else {
    if (param_2 < 0x13) {
      if (param_2 == 0x11) {
        uVar1 = 0;
        goto LAB_80253824;
      }
    }
    else if (param_2 == 0x16) {
      uVar1 = 2;
      goto LAB_80253824;
    }
    uVar1 = 2;
  }
LAB_80253824:
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = param_3 & 0xffffff | 0xf4000000;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = (param_1 & 3) << 2 | uVar1 | 0xf5000000;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}
