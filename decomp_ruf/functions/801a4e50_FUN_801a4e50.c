// ===== 801a4e50 FUN_801a4e50 =====

/* WARNING: Removing unreachable block (ram,0x801a5358) */
/* WARNING: Removing unreachable block (ram,0x801a5350) */
/* WARNING: Removing unreachable block (ram,0x801a5348) */
/* WARNING: Removing unreachable block (ram,0x801a5340) */
/* WARNING: Removing unreachable block (ram,0x801a5338) */
/* WARNING: Removing unreachable block (ram,0x801a5330) */
/* WARNING: Removing unreachable block (ram,0x801a4e88) */
/* WARNING: Removing unreachable block (ram,0x801a4e80) */
/* WARNING: Removing unreachable block (ram,0x801a4e78) */
/* WARNING: Removing unreachable block (ram,0x801a4e70) */
/* WARNING: Removing unreachable block (ram,0x801a4e68) */
/* WARNING: Removing unreachable block (ram,0x801a4e60) */

void FUN_801a4e50(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  float *pfVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  double dVar19;
  double dVar20;
  double in_f26;
  double dVar21;
  double in_f27;
  double in_f28;
  double dVar22;
  double in_f29;
  double dVar23;
  double in_f30;
  double dVar24;
  double in_f31;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar25;
  float local_10c;
  undefined4 local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  int local_f0;
  int local_ec;
  float local_e8;
  int local_e4;
  int local_e0;
  float local_dc;
  undefined4 local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined4 local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_a8 [4];
  float local_98 [4];
  undefined4 local_88;
  uint uStack_84;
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
  uVar25 = FUN_80255a00();
  fVar10 = FLOAT_8057593c;
  piVar6 = (int *)((ulonglong)uVar25 >> 0x20);
  if ((int)uVar25 == 0) {
    piVar6[0x3cc] = (int)FLOAT_80575868;
    local_98[0] = FLOAT_80575940;
    piVar6[0x3cd] = (int)fVar10;
    local_a8[0] = FLOAT_80575944;
    local_98[1] = FLOAT_80575948;
    local_a8[1] = FLOAT_8057594c;
    local_98[2] = FLOAT_80575950;
    local_a8[2] = FLOAT_80575954;
    local_98[3] = FLOAT_80575958;
    local_a8[3] = FLOAT_8057595c;
    pfVar7 = (float *)(**(code **)(*piVar6 + 0x28))();
    fVar12 = *pfVar7;
    pfVar13 = local_a8;
    fVar11 = pfVar7[1];
    pfVar14 = local_98;
    fVar10 = pfVar7[2];
    iVar16 = 0;
    iVar18 = 0;
    dVar21 = (double)FLOAT_80575960;
    local_b8 = fVar12;
    local_b4 = fVar11;
    local_b0 = fVar10;
    do {
      dVar22 = (double)*pfVar13;
      iVar8 = (**(code **)(*piVar6 + 0x28))(piVar6);
      local_c0 = *(undefined4 *)(iVar8 + 4);
      local_c4 = *pfVar14;
      local_bc = (float)dVar22;
      local_d0 = fVar12;
      local_cc = fVar11;
      local_c8 = fVar10;
      FUN_802343a4(&local_d0,&local_c4,&local_d0);
      dVar22 = FUN_80234440(&local_d0);
      if (dVar22 < dVar21) {
        dVar21 = FUN_80234440(&local_d0);
        iVar16 = iVar18;
      }
      iVar18 = iVar18 + 1;
      pfVar14 = pfVar14 + 1;
      pfVar13 = pfVar13 + 1;
    } while (iVar18 < 4);
    iVar18 = iVar16 >> 0x1f;
    iVar8 = iVar16 + 1 >> 0x1f;
    iVar9 = iVar16 + 2 >> 0x1f;
    iVar5 = iVar16 + 3 >> 0x1f;
    iVar8 = (iVar8 * 4 | (uint)((iVar16 + 1) * 0x40000000 + iVar8) >> 0x1e) - iVar8;
    iVar9 = (iVar9 * 4 | (uint)((iVar16 + 2) * 0x40000000 + iVar9) >> 0x1e) - iVar9;
    iVar18 = (iVar18 * 4 | (uint)(iVar16 * 0x40000000 + iVar18) >> 0x1e) - iVar18;
    iVar5 = (iVar5 * 4 | (uint)((iVar16 + 3) * 0x40000000 + iVar5) >> 0x1e) - iVar5;
    fVar10 = local_a8[iVar18];
    dVar21 = (double)fVar10;
    fVar11 = local_98[iVar8];
    fVar12 = local_a8[iVar8];
    fVar1 = local_98[iVar9];
    fVar2 = local_a8[iVar9];
    fVar3 = local_98[iVar5];
    fVar4 = local_a8[iVar5];
    piVar6[0x3c4] = (int)local_98[iVar18];
    piVar6[0x3c8] = (int)fVar10;
    piVar6[0x3c5] = (int)fVar11;
    piVar6[0x3c9] = (int)fVar12;
    piVar6[0x3c6] = (int)fVar1;
    piVar6[0x3ca] = (int)fVar2;
    piVar6[0x3c7] = (int)fVar3;
    piVar6[0x3cb] = (int)fVar4;
    iVar16 = (**(code **)(*piVar6 + 0x28))(piVar6);
    local_d8 = *(undefined4 *)(iVar16 + 4);
    local_dc = (float)piVar6[0x3c4];
    local_d4 = (float)dVar21;
    dVar21 = (double)FUN_8007eeac(piVar6,(float *)(piVar6 + 1),&local_dc);
    FUN_800a9298((double)FLOAT_80575934,dVar21,(double)(float)piVar6[0x348],
                 (double)((FLOAT_805758b8 * (float)piVar6[0x34c]) / FLOAT_805758bc),piVar6,0xc,
                 &local_dc,0xb);
    piVar6[0x3d4] = 0;
    piVar6[0x3d5] = 0;
    piVar6[0x3d6] = 0;
    piVar6[0x3d7] = 0;
    FUN_8010a74c(-0x7fb46260,0xf98);
    piVar6[0x3c1] = 0x1e;
    FUN_801a39d0((int)piVar6,0x1e);
  }
  else if ((int)uVar25 == 1) {
    FUN_801a39dc(piVar6);
    if (piVar6[0x341] == 0) {
      local_e0 = piVar6[0x3c8];
      local_e4 = piVar6[2];
      local_e8 = (float)piVar6[0x3c4];
      dVar21 = FUN_802344c0((float *)(piVar6 + 1),&local_e8);
      fVar10 = FLOAT_80575868;
      if (dVar21 <= (double)FLOAT_80575964) {
        piVar6[0x341] = 1;
        piVar6[0x62] = (int)fVar10;
      }
    }
    else if (piVar6[0x341] == 1) {
      dVar23 = (double)FLOAT_80575868;
      dVar24 = (double)FLOAT_80575968;
      dVar22 = (double)FLOAT_805758d4;
      uVar15 = 0;
      piVar17 = piVar6;
      dVar21 = DOUBLE_805758a8;
      do {
        uStack_84 = uVar15 ^ 0x80000000;
        local_88 = 0x43300000;
        if ((float)(dVar22 * (double)(float)((double)CONCAT44(0x43300000,uStack_84) - dVar21)) <
            (float)piVar6[0x3cc]) {
          local_88 = 0x43300000;
          uStack_84 = uVar15 + 1 ^ 0x80000000;
          if (((float)piVar6[0x3cc] <
               (float)(dVar22 * (double)(float)((double)CONCAT44(0x43300000,uStack_84) - dVar21)))
             && (piVar17[0x3d4] == 0)) {
            piVar17[0x3d4] = 1;
            local_f4 = (float)piVar6[1];
            local_f0 = piVar6[2];
            local_ec = piVar6[3];
            iVar16 = FUN_80031be0(piVar6[0x1c],s_BIP02_TAIL_8033b02d);
            if (iVar16 != 0) {
              iVar16 = *(int *)(iVar16 + 0x50);
              local_f4 = *(float *)(iVar16 + 0xc);
              local_f0 = *(int *)(iVar16 + 0x1c);
              local_ec = *(int *)(iVar16 + 0x2c);
              local_100 = (float)dVar23;
              local_fc = (float)dVar24;
              local_f8 = (float)dVar23;
              FUN_80234380(&local_f4,&local_100,&local_f4);
            }
            FUN_8010a74c(-0x7fb46260,0xf98);
            local_10c = DAT_804890d4;
            local_108 = DAT_804890d8;
            local_104 = DAT_804890dc;
            dVar19 = (double)(**(code **)(*piVar6 + 0x2c))(piVar6);
            fVar11 = local_104;
            fVar10 = local_10c;
            dVar20 = FUN_80262704(dVar19);
            dVar20 = (double)(float)dVar20;
            dVar19 = FUN_80262b10(dVar19);
            local_10c = (float)((double)fVar10 * dVar20 +
                               (double)(float)((double)fVar11 * (double)(float)dVar19));
            local_104 = (float)((double)fVar10 * -(double)(float)dVar19 +
                               (double)(float)((double)fVar11 * dVar20));
            FUN_802343c8((double)FLOAT_80575934,&local_10c,&local_10c);
            FUN_801a2310(piVar6,&local_f4,(int *)&local_10c);
          }
        }
        uVar15 = uVar15 + 1;
        piVar17 = piVar17 + 1;
      } while ((int)uVar15 < 4);
      if (FLOAT_8057586c < (float)piVar6[0x3cc]) {
        piVar6[0xac] = 1;
      }
    }
  }
  FUN_80255a4c();
  return;
}
