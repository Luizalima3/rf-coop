// ===== 80253180 FUN_80253180 =====

void FUN_80253180(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  if (param_3 == 0xff) {
    param_3 = 0;
  }
  if (param_2 == 0xff) {
    param_2 = 0;
  }
  if (param_1 == 2) {
    *(uint *)(DAT_80576c88 + 0x170) =
         (param_2 & 7) << 0xf | (param_3 & 7) << 0xc | *(uint *)(DAT_80576c88 + 0x170) & 0xfffc0fff;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      *(uint *)(DAT_80576c88 + 0x170) =
           (param_2 & 7) << 3 | param_3 & 7 | *(uint *)(DAT_80576c88 + 0x170) & 0xffffffc0;
    }
    else if (-1 < param_1) {
      *(uint *)(DAT_80576c88 + 0x170) =
           (param_2 & 7) << 9 | (param_3 & 7) << 6 | *(uint *)(DAT_80576c88 + 0x170) & 0xfffff03f;
    }
  }
  else if (param_1 < 4) {
    *(uint *)(DAT_80576c88 + 0x170) =
         (param_2 & 7) << 0x15 |
         (param_3 & 7) << 0x12 | *(uint *)(DAT_80576c88 + 0x170) & 0xff03ffff;
  }
  iVar1 = DAT_80576c88;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x170);
  *(uint *)(DAT_80576c88 + 0x5fc) = *(uint *)(DAT_80576c88 + 0x5fc) | 3;
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}
