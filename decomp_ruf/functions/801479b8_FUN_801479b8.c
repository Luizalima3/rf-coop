// ===== 801479b8 FUN_801479b8 =====

/* WARNING: Removing unreachable block (ram,0x80147eb8) */
/* WARNING: Removing unreachable block (ram,0x801479c8) */

bool FUN_801479b8(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  bool bVar5;
  float *pfVar6;
  bool bVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  float local_138;
  float local_134;
  undefined4 local_130;
  undefined4 local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float afStack_68 [12];
  undefined4 local_38;
  uint uStack_34;
  longlong local_30;
  
  iVar3 = *(int *)(param_2 + 4) + 1;
  iVar2 = *(int *)(param_2 + 8) + -1;
  *(int *)(param_2 + 8) = iVar2;
  *(int *)(param_2 + 4) = iVar3;
  if (iVar3 < 0) {
    bVar5 = true;
  }
  else if (iVar2 < 1) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
    local_134 = *(float *)(param_2 + 0x10);
    local_a4 = -*(float *)(param_2 + 0x34);
    local_130 = *(undefined4 *)(param_2 + 0x14);
    local_12c = *(undefined4 *)(param_2 + 0x18);
    local_a8 = FLOAT_805745f0;
    local_a0 = FLOAT_805745f0;
    FUN_802343c8((double)*(float *)(param_2 + 0x2c),&local_134,&local_134);
    uStack_34 = *(uint *)(param_2 + 4) ^ 0x80000000;
    local_38 = 0x43300000;
    local_128 = local_a8;
    local_124 = local_a4;
    local_120 = local_a0;
    FUN_802343c8((double)(float)((double)CONCAT44(0x43300000,uStack_34) - DOUBLE_80574628),
                 &local_128,&local_128);
    local_b4 = local_128;
    local_b0 = local_124;
    local_ac = local_120;
    FUN_80234380(&local_b4,&local_134,&local_b4);
    fVar1 = *(float *)(param_2 + 0x2c) * *(float *)(param_2 + 0x30);
    bVar7 = (double)fVar1 < DOUBLE_80574608;
    *(float *)(param_2 + 0x2c) = fVar1;
    if (bVar7) {
      *(float *)(param_2 + 0x2c) = FLOAT_80574610;
    }
    pfVar6 = *(float **)(param_1 + 0x50);
    FUN_80233d84(afStack_68,(float *)(param_2 + 0x1c));
    FUN_802337a0(pfVar6,afStack_68,pfVar6);
    local_c0 = pfVar6[3];
    local_bc = pfVar6[7];
    local_b8 = pfVar6[0xb];
    FUN_80234380(&local_c0,&local_b4,&local_c0);
    pfVar6[3] = local_c0;
    pfVar6[7] = local_bc;
    pfVar6[0xb] = local_b8;
    local_98 = *pfVar6;
    local_94 = pfVar6[1];
    local_90 = pfVar6[2];
    local_8c = pfVar6[3];
    local_88 = pfVar6[4];
    local_84 = pfVar6[5];
    local_80 = pfVar6[6];
    local_7c = pfVar6[7];
    local_78 = pfVar6[8];
    local_74 = pfVar6[9];
    local_70 = pfVar6[10];
    local_6c = pfVar6[0xb];
    if (*(int *)(param_1 + 0x40) == 0) {
      pfVar4 = *(float **)(param_1 + 0x54);
    }
    else {
      pfVar4 = (float *)(*(int *)(*(int *)(param_1 + 0x40) + 0x20) + 0x40);
    }
    local_cc = FLOAT_805745f8 * (pfVar4[3] - *pfVar4) + *pfVar4;
    local_c8 = FLOAT_805745f8 * (pfVar4[4] - pfVar4[1]) + pfVar4[1];
    local_c4 = FLOAT_805745f8 * (pfVar4[5] - pfVar4[2]) + pfVar4[2];
    FUN_80042474(&local_cc,&local_98,&local_cc);
    local_d0 = FLOAT_805745f0;
    local_d4 = FLOAT_805745f0;
    local_d8 = FLOAT_805745f0;
    FUN_802343a4(pfVar4 + 3,pfVar4,&local_d8);
    dVar10 = (double)(float)((double)local_d4 * DOUBLE_80574618);
    local_138 = FLOAT_805745f0;
    dVar8 = (double)FUN_80089fc8((double)local_cc,(double)local_c4,
                                 &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
    local_138 = (float)dVar8;
    if (FLOAT_80574620 <= (float)dVar8) {
      dVar8 = (double)FLOAT_805745f0;
      local_138 = FLOAT_805745f0;
    }
    if ((float)((double)local_c8 - dVar10) <= (float)dVar8) {
      bVar5 = false;
      local_dc = FLOAT_805745f0;
      local_e0 = FLOAT_805745f0;
      local_e4 = FLOAT_805745f0;
      local_f0 = FLOAT_805745f0;
      local_ec = FLOAT_805745f4;
      local_e8 = FLOAT_805745f0;
      local_fc = local_b4;
      local_f8 = local_b0;
      local_f4 = local_ac;
      if (((FLOAT_805745f0 == local_b4) && (FLOAT_805745f0 == local_b0)) &&
         (FLOAT_805745f0 == local_ac)) {
        bVar5 = true;
      }
      if (!bVar5) {
        bVar5 = false;
        if (((FLOAT_805745f0 == local_b4) && (FLOAT_805745f0 == local_b0)) &&
           (FLOAT_805745f0 == local_ac)) {
          bVar5 = true;
        }
        if (!bVar5) {
          FUN_802343e4(&local_fc,&local_fc);
        }
      }
      FUN_8004c7b8(&local_e4,&local_fc,&local_f0);
      dVar9 = FUN_80234440(&local_b4);
      dVar8 = DOUBLE_80574618;
      *(float *)(param_2 + 0x10) = local_e4;
      local_100 = FLOAT_805745f0;
      *(float *)(param_2 + 0x14) = local_e0;
      *(float *)(param_2 + 0x18) = local_dc;
      *(float *)(param_2 + 0x2c) = (float)(dVar9 * dVar8);
      local_104 = local_100;
      local_108 = local_100;
      iVar2 = FUN_80042ac0((float *)(param_2 + 0x1c),&local_108);
      uStack_34 = (int)(short)iVar2 ^ 0x80000000;
      local_38 = 0x43300000;
      iVar2 = (int)((float)((double)CONCAT44(0x43300000,uStack_34) - DOUBLE_80574628) *
                   FLOAT_805745f8);
      local_30 = (longlong)iVar2;
      FUN_80042904(&local_118,&local_108,(int)(short)iVar2);
      *(float *)(param_2 + 0x1c) = local_118;
      *(undefined4 *)(param_2 + 0x20) = local_114;
      *(undefined4 *)(param_2 + 0x24) = local_110;
      *(undefined4 *)(param_2 + 0x28) = local_10c;
      local_bc = local_bc - ((float)((double)local_c8 - dVar10) - local_138);
      *(undefined4 *)(param_2 + 4) = 1;
      bVar5 = 0 < *(int *)(param_2 + 0xc);
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + -1;
      bVar7 = FUN_80147988((double)*(float *)(param_2 + 0x38),&local_138);
      if (!bVar7) {
        bVar5 = false;
        local_bc = local_bc - local_138;
      }
    }
    pfVar6[3] = local_c0;
    pfVar6[7] = local_bc;
    pfVar6[0xb] = local_b8;
  }
  return bVar5;
}
