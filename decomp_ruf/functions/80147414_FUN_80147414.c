// ===== 80147414 FUN_80147414 =====

/* WARNING: Removing unreachable block (ram,0x80147928) */
/* WARNING: Removing unreachable block (ram,0x80147920) */
/* WARNING: Removing unreachable block (ram,0x80147918) */
/* WARNING: Removing unreachable block (ram,0x80147910) */
/* WARNING: Removing unreachable block (ram,0x80147908) */
/* WARNING: Removing unreachable block (ram,0x80147900) */
/* WARNING: Removing unreachable block (ram,0x8014744c) */
/* WARNING: Removing unreachable block (ram,0x80147444) */
/* WARNING: Removing unreachable block (ram,0x8014743c) */
/* WARNING: Removing unreachable block (ram,0x80147434) */
/* WARNING: Removing unreachable block (ram,0x8014742c) */
/* WARNING: Removing unreachable block (ram,0x80147424) */

void FUN_80147414(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double in_f26;
  double dVar10;
  double in_f27;
  double dVar11;
  double in_f28;
  double dVar12;
  double in_f29;
  double in_f30;
  double dVar13;
  double in_f31;
  double dVar14;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar15;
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
  undefined4 local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined *local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  float local_94;
  longlong local_90;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  uVar15 = FUN_802559f8();
  pfVar2 = (float *)((ulonglong)uVar15 >> 0x20);
  fVar6 = pfVar2[0xd];
  if (0 < (int)fVar6) {
    local_d8 = pfVar2[3];
    local_d4 = pfVar2[7];
    local_d0 = pfVar2[0xb];
    dVar8 = (double)FUN_80089fc8((double)local_d8,(double)local_d0,
                                 &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
    dVar13 = (double)FLOAT_805745f0;
    dVar12 = (double)FLOAT_805745f4;
    dVar14 = (double)FLOAT_805745f8;
    dVar11 = (double)FLOAT_805745fc;
    local_e4 = *(float *)(param_3 + 0x18);
    local_e0 = *(undefined4 *)(param_3 + 0x1c);
    local_dc = *(undefined4 *)(param_3 + 0x20);
    for (fVar5 = 0.0; (int)fVar5 < (int)fVar6; fVar5 = (float)((int)fVar5 + 1)) {
      if (((int)fVar5 < 0) || ((uint)pfVar2[0xd] <= (uint)fVar5)) {
        iVar7 = 0;
      }
      else {
        iVar7 = (int)pfVar2[0xe] + (int)pfVar2[0xf] * (int)fVar5;
      }
      if ((iVar7 != 0) && (iVar3 = FUN_80147368(iVar7), iVar3 != 1)) {
        pfVar4 = *(float **)(iVar7 + 0x48);
        local_e8 = pfVar4[2];
        local_ec = pfVar4[1];
        local_f0 = *pfVar4;
        FUN_80042474(&local_f0,pfVar2,&local_f0);
        local_fc = local_f0;
        local_f8 = local_ec;
        local_f4 = local_e8;
        FUN_802343a4(&local_fc,&local_d8,&local_fc);
        bVar1 = false;
        if ((dVar13 == (double)local_fc) &&
           ((dVar13 == (double)local_f8 && (dVar13 == (double)local_f4)))) {
          bVar1 = true;
        }
        if (!bVar1) {
          bVar1 = false;
          if (((dVar13 == (double)local_fc) && (dVar13 == (double)local_f8)) &&
             (dVar13 == (double)local_f4)) {
            bVar1 = true;
          }
          if (!bVar1) {
            FUN_802343e4(&local_fc,&local_fc);
          }
        }
        local_100 = (float)dVar13;
        local_108 = (float)dVar13;
        local_104 = (float)dVar13;
        dVar9 = FUN_80040a00();
        local_100 = (float)(dVar9 - dVar14);
        bVar1 = false;
        if (((dVar13 == (double)local_108) && (dVar13 == (double)local_104)) &&
           (dVar13 == (double)local_100)) {
          bVar1 = true;
        }
        if (!bVar1) {
          bVar1 = false;
          if (((dVar13 == (double)local_108) && (dVar13 == (double)local_104)) &&
             (dVar13 == (double)local_100)) {
            bVar1 = true;
          }
          if (!bVar1) {
            FUN_802343e4(&local_108,&local_108);
          }
        }
        FUN_80234380(&local_fc,&local_108,&local_fc);
        bVar1 = false;
        if (((dVar13 == (double)local_fc) && (dVar13 == (double)local_f8)) &&
           (dVar13 == (double)local_f4)) {
          bVar1 = true;
        }
        if (!bVar1) {
          bVar1 = false;
          if (((dVar13 == (double)local_fc) && (dVar13 == (double)local_f8)) &&
             (dVar13 == (double)local_f4)) {
            bVar1 = true;
          }
          if (!bVar1) {
            FUN_802343e4(&local_fc,&local_fc);
          }
        }
        FUN_80234380(&local_fc,&local_e4,&local_fc);
        bVar1 = false;
        if (((dVar13 == (double)local_fc) && (dVar13 == (double)local_f8)) &&
           (dVar13 == (double)local_f4)) {
          bVar1 = true;
        }
        if (!bVar1) {
          bVar1 = false;
          if (((dVar13 == (double)local_fc) && (dVar13 == (double)local_f8)) &&
             (dVar13 == (double)local_f4)) {
            bVar1 = true;
          }
          if (!bVar1) {
            FUN_802343e4(&local_fc,&local_fc);
          }
        }
        local_cc = &DAT_803651a0;
        local_b4 = (float)dVar13;
        local_b8 = (float)dVar13;
        local_bc = (float)dVar13;
        dVar10 = (double)*(float *)(param_3 + 4);
        dVar9 = FUN_80040a00();
        bVar1 = false;
        local_c8 = 0;
        local_a0 = ABS((float)((double)(float)(dVar9 - dVar14) * dVar10 + dVar12));
        local_c4 = 100;
        local_bc = local_fc;
        local_b8 = local_f8;
        local_b4 = local_f4;
        local_98 = *(undefined4 *)(param_3 + 8);
        if (((dVar13 == (double)local_fc) && (dVar13 == (double)local_f8)) &&
           (dVar13 == (double)local_f4)) {
          bVar1 = true;
        }
        if (!bVar1) {
          bVar1 = false;
          if (((dVar13 == (double)local_fc) && (dVar13 == (double)local_f8)) &&
             (dVar13 == (double)local_f4)) {
            bVar1 = true;
          }
          if (!bVar1) {
            FUN_802343e4(&local_fc,&local_fc);
          }
        }
        dVar10 = (double)*(float *)(param_3 + 0x14);
        dVar9 = FUN_80040a00();
        iVar3 = (int)(dVar11 * (double)(float)(dVar9 * dVar10));
        local_90 = (longlong)iVar3;
        FUN_80042904(&local_118,&local_fc,(int)(short)iVar3);
        local_9c = *(undefined4 *)(param_3 + 0xc);
        local_c0 = *(undefined4 *)(param_3 + 0x10);
        local_b0 = local_118;
        local_ac = local_114;
        local_a8 = local_110;
        local_a4 = local_10c;
        local_94 = (float)dVar8;
        FUN_80147274((int)uVar15,iVar7,(int)&local_cc,FUN_801479b8,0);
      }
    }
  }
  FUN_80255a44();
  return;
}
