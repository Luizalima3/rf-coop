// ===== 802539e0 FUN_802539e0 =====

/* WARNING: Removing unreachable block (ram,0x80253be4) */
/* WARNING: Removing unreachable block (ram,0x802539f0) */

void FUN_802539e0(double param_1,double param_2,double param_3,double param_4,uint param_5,
                 uint *param_6)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  float local_38;
  float local_34;
  
  uVar2 = 0;
  uVar3 = 0;
  uVar5 = param_5 >> 3 & 1;
  if (uVar5 == 0) {
    if ((param_4 == param_3) || (param_2 == param_1)) {
      dVar6 = (double)FLOAT_80576d00;
      dVar8 = dVar6;
      fVar1 = FLOAT_80576d08;
    }
    else {
      fVar1 = (float)(param_4 / (double)(float)(param_4 - param_3));
      dVar8 = (double)(float)(param_1 / (double)(float)(param_2 - param_1));
      dVar6 = (double)((float)(param_4 * param_3) /
                      (float)((double)(float)(param_4 - param_3) *
                             (double)(float)(param_2 - param_1)));
    }
    iVar4 = 0;
    while (dVar7 = (double)fVar1, DOUBLE_80576d10 < dVar7) {
      iVar4 = iVar4 + 1;
      fVar1 = (float)(dVar7 * (double)FLOAT_80576d08);
    }
    for (; ((double)FLOAT_80576d00 < dVar7 && (dVar7 < DOUBLE_80576d20));
        dVar7 = (double)(float)(dVar7 * (double)FLOAT_80576d18)) {
      iVar4 = iVar4 + -1;
    }
    local_34 = (float)(dVar6 / (double)(float)((double)CONCAT44(0x43300000,
                                                                1 << iVar4 + 1 ^ 0x80000000) -
                                              DOUBLE_80576d30));
    uVar2 = FUN_802558e4((double)(float)((double)FLOAT_80576d28 * dVar7));
    local_38 = (float)dVar8;
    uVar2 = uVar2 & 0xffffff | 0xef000000;
    uVar3 = iVar4 + 1U & 0x1f | 0xf0000000;
  }
  else if ((param_4 == param_3) || (param_2 == param_1)) {
    local_34 = FLOAT_80576d00;
    local_38 = FLOAT_80576d00;
  }
  else {
    local_38 = FLOAT_80576d04 / (float)(param_2 - param_1);
    local_34 = local_38 * (float)(param_4 - param_3);
    local_38 = local_38 * (float)(param_1 - param_3);
  }
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = (uint)local_34 >> 0xc & 0x80000 |
                 (uint)local_34 >> 0xc & 0x7f800 | (uint)local_34 >> 0xc & 0x7ff | 0xee000000;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar2;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar3;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = (param_5 & 7) << 0x15 |
                 uVar5 << 0x14 |
                 (uint)local_38 >> 0xc & 0x80000 |
                 (uint)local_38 >> 0xc & 0x7f800 | (uint)local_38 >> 0xc & 0x7ff | 0xf1000000;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *param_6 >> 8 | 0xf2000000;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}
