// ===== 80215ce8 FUN_80215ce8 =====

/* WARNING: Removing unreachable block (ram,0x80216634) */
/* WARNING: Removing unreachable block (ram,0x80215cf8) */

void FUN_80215ce8(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,uint *param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  int *piVar16;
  undefined4 *puVar17;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  float *pfVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  double dVar28;
  double dVar29;
  double in_f31;
  double in_ps31_1;
  undefined8 uVar30;
  float afStack_118 [22];
  undefined1 uStack_b9;
  float local_b8 [2];
  float local_b0;
  undefined1 uStack_ad;
  float local_ac [9];
  float local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar30 = FUN_80255a00();
  iVar13 = (int)((ulonglong)uVar30 >> 0x20);
  iVar22 = (int)uVar30;
  local_54 = *param_3;
  local_50 = param_3[1];
  local_4c = param_3[2];
  fVar14 = (float)FUN_80215ab0(iVar13,iVar22,&local_54);
  local_60 = *param_4;
  local_5c = param_4[1];
  local_58 = param_4[2];
  fVar15 = (float)FUN_80215ab0(iVar13,iVar22,&local_60);
  if ((fVar14 == -NAN) || (fVar15 == -NAN)) {
    *param_5 = 0;
  }
  else {
    piVar16 = (int *)FUN_80216658(iVar13,iVar22,fVar14,fVar15,(uint *)local_b8);
    fVar14 = local_b8[0];
    uVar27 = (int)local_b8[0] + 4;
    uVar26 = uVar27 * -0xc & 0xfffffff8;
    *(BADSPACEBASE **)((int)afStack_118 + uVar26 + 0x58) = register0x00000004;
    pfVar19 = (float *)((int)local_b8 + uVar26);
    *(float *)((int)local_b8 + uVar26 + 8) = FLOAT_805769c0;
    pfVar21 = (float *)((int)local_ac + uVar26);
    *(float *)((int)local_b8 + uVar26 + 4) = FLOAT_805769c0;
    *(float *)((int)local_b8 + uVar26) = FLOAT_805769c0;
    uVar23 = (uVar27 * 0xc) / 0xc;
    iVar20 = uVar23 * 0xc;
    pfVar18 = pfVar19 + uVar23 * 3;
    if (pfVar21 < pfVar18) {
      uVar23 = iVar20 - 1;
      iVar12 = (int)uVar23 / 0xc + ((int)uVar23 >> 0x1f);
      uVar24 = iVar12 - (iVar12 >> 0x1f);
      uVar25 = uVar24 + 1;
      if (8 < (int)uVar25) {
        bVar11 = false;
        bVar10 = false;
        if (pfVar21 <= pfVar18) {
          bVar9 = true;
          if (((iVar20 - 0xcU & 0x80000000) == 0) && ((uVar23 & 0x80000000) != 0)) {
            bVar9 = false;
          }
          if (bVar9) {
            bVar10 = true;
          }
        }
        if (bVar10) {
          bVar10 = true;
          if (((uVar24 & 0x80000000) == 0) && ((uVar25 & 0x80000000) != 0)) {
            bVar10 = false;
          }
          if (bVar10) {
            bVar11 = true;
          }
        }
        if ((bVar11) &&
           (uVar23 = (uint)((int)pfVar18 + (-1 - (int)pfVar21)) / 0x60, pfVar21 < pfVar18 + -0x18))
        {
          do {
            pfVar21[2] = FLOAT_805769c0;
            pfVar21[1] = FLOAT_805769c0;
            *pfVar21 = FLOAT_805769c0;
            pfVar21[5] = FLOAT_805769c0;
            pfVar21[4] = FLOAT_805769c0;
            pfVar21[3] = FLOAT_805769c0;
            pfVar21[8] = FLOAT_805769c0;
            pfVar21[7] = FLOAT_805769c0;
            pfVar21[6] = FLOAT_805769c0;
            pfVar21[0xb] = FLOAT_805769c0;
            pfVar21[10] = FLOAT_805769c0;
            pfVar21[9] = FLOAT_805769c0;
            pfVar21[0xe] = FLOAT_805769c0;
            pfVar21[0xd] = FLOAT_805769c0;
            pfVar21[0xc] = FLOAT_805769c0;
            pfVar21[0x11] = FLOAT_805769c0;
            pfVar21[0x10] = FLOAT_805769c0;
            pfVar21[0xf] = FLOAT_805769c0;
            pfVar21[0x14] = FLOAT_805769c0;
            pfVar21[0x13] = FLOAT_805769c0;
            pfVar21[0x12] = FLOAT_805769c0;
            pfVar21[0x17] = FLOAT_805769c0;
            pfVar21[0x16] = FLOAT_805769c0;
            pfVar21[0x15] = FLOAT_805769c0;
            pfVar21 = pfVar21 + 0x18;
            uVar23 = uVar23 - 1;
          } while (uVar23 != 0);
        }
      }
      uVar23 = (uint)((int)pfVar18 + (0xb - (int)pfVar21)) / 0xc;
      if (pfVar21 < pfVar18) {
        do {
          pfVar21[2] = FLOAT_805769c0;
          pfVar21[1] = FLOAT_805769c0;
          *pfVar21 = FLOAT_805769c0;
          pfVar21 = pfVar21 + 3;
          uVar23 = uVar23 - 1;
        } while (uVar23 != 0);
      }
    }
    fVar15 = *param_3;
    iVar20 = (int)fVar14 + 2;
    fVar2 = param_3[1];
    *pfVar19 = fVar15;
    iVar12 = (int)fVar14 + 3;
    fVar3 = param_3[2];
    *(float *)((int)local_b8 + uVar26 + 4) = fVar2;
    fVar4 = *param_4;
    *(float *)((int)local_b8 + uVar26 + 8) = fVar3;
    fVar5 = param_4[1];
    *(float *)((int)local_ac + uVar26) = fVar15;
    fVar15 = param_4[2];
    *(float *)((int)local_ac + uVar26 + 4) = fVar2;
    *(float *)((int)local_ac + uVar26 + 8) = fVar3;
    pfVar19[iVar20 * 3] = fVar4;
    pfVar19[iVar20 * 3 + 1] = fVar5;
    pfVar19[iVar20 * 3 + 2] = fVar15;
    pfVar19[iVar12 * 3] = fVar4;
    pfVar19[iVar12 * 3 + 1] = fVar5;
    pfVar19[iVar12 * 3 + 2] = fVar15;
    if (piVar16 != (int *)0x0) {
      puVar17 = (undefined4 *)((int)local_ac + uVar26 + 0xc);
      for (iVar20 = 0; iVar20 < (int)local_b8[0]; iVar20 = iVar20 + 1) {
        iVar12 = *piVar16;
        piVar16 = piVar16 + 1;
        iVar12 = *(int *)(iVar13 + iVar22 * 4) + iVar12 * 0xc;
        uVar6 = *(undefined4 *)(iVar12 + 0xc);
        uVar7 = *(undefined4 *)(iVar12 + 8);
        uVar8 = *(undefined4 *)(iVar12 + 4);
        local_68 = uVar7;
        *puVar17 = uVar8;
        puVar17[1] = uVar7;
        puVar17[2] = uVar6;
        puVar17 = puVar17 + 3;
        local_6c = uVar8;
        local_64 = uVar6;
      }
      if (3 < (int)uVar27) {
        local_78 = *(float *)((int)local_ac + uVar26 + 0xc);
        local_74 = *(undefined4 *)((int)local_ac + uVar26 + 0x10);
        local_70 = *(undefined4 *)((int)local_ac + uVar26 + 0x14);
        FUN_802343a4(&local_78,(float *)((int)local_ac + uVar26),&local_78);
        dVar28 = FUN_80234440(&local_78);
        local_84 = *(float *)((int)local_ac + uVar26 + 0xc);
        local_80 = *(undefined4 *)((int)local_ac + uVar26 + 0x10);
        local_7c = *(undefined4 *)((int)local_ac + uVar26 + 0x14);
        FUN_802343a4(&local_84,param_3,&local_84);
        dVar29 = FUN_80234440(&local_84);
        if (dVar29 < dVar28) {
          iVar22 = 1;
          if (1 < (int)uVar27) {
            if (8 < (int)fVar14 + 3) {
              bVar11 = false;
              bVar10 = false;
              if ((0 < (int)uVar27) && ((int)uVar27 < 0x7fffffff)) {
                bVar10 = true;
              }
              if (bVar10) {
                bVar10 = true;
                if (((uVar27 & 0x80000000) == 0x80000000) &&
                   (((int)fVar14 + 3U & 0x80000000) != 0x80000000)) {
                  bVar10 = false;
                }
                if (bVar10) {
                  bVar11 = true;
                }
              }
              if (bVar11) {
                puVar17 = (undefined4 *)((int)local_ac + uVar26);
                uVar23 = (int)fVar14 + 2U >> 3;
                if (1 < (int)fVar14 + -4) {
                  do {
                    iVar22 = iVar22 + 8;
                    *puVar17 = puVar17[3];
                    puVar17[1] = puVar17[4];
                    puVar17[2] = puVar17[5];
                    puVar17[3] = puVar17[6];
                    puVar17[4] = puVar17[7];
                    puVar17[5] = puVar17[8];
                    puVar17[6] = puVar17[9];
                    puVar17[7] = puVar17[10];
                    puVar17[8] = puVar17[0xb];
                    puVar17[9] = puVar17[0xc];
                    puVar17[10] = puVar17[0xd];
                    puVar17[0xb] = puVar17[0xe];
                    puVar17[0xc] = puVar17[0xf];
                    puVar17[0xd] = puVar17[0x10];
                    puVar17[0xe] = puVar17[0x11];
                    puVar17[0xf] = puVar17[0x12];
                    puVar17[0x10] = puVar17[0x13];
                    puVar17[0x11] = puVar17[0x14];
                    puVar17[0x12] = puVar17[0x15];
                    puVar17[0x13] = puVar17[0x16];
                    puVar17[0x14] = puVar17[0x17];
                    puVar17[0x15] = puVar17[0x18];
                    puVar17[0x16] = puVar17[0x19];
                    puVar17[0x17] = puVar17[0x1a];
                    puVar17 = puVar17 + 0x18;
                    uVar23 = uVar23 - 1;
                  } while (uVar23 != 0);
                }
              }
            }
            iVar20 = uVar27 - iVar22;
            pfVar18 = pfVar19 + iVar22 * 3;
            if (iVar22 < (int)uVar27) {
              do {
                *pfVar18 = pfVar18[3];
                pfVar18[1] = pfVar18[4];
                pfVar18[2] = pfVar18[5];
                pfVar18 = pfVar18 + 3;
                iVar20 = iVar20 + -1;
              } while (iVar20 != 0);
            }
          }
          uVar27 = (int)fVar14 + 3;
        }
      }
      if (3 < (int)uVar27) {
        iVar22 = uVar27 - 3;
        local_ac[7] = pfVar19[iVar22 * 3];
        local_ac[8] = pfVar19[iVar22 * 3 + 1];
        local_88 = pfVar19[iVar22 * 3 + 2];
        FUN_802343a4(local_ac + 7,pfVar19 + (uVar27 - 4) * 3,local_ac + 7);
        dVar28 = FUN_80234440(local_ac + 7);
        local_ac[4] = *param_4;
        local_ac[5] = param_4[1];
        local_ac[6] = param_4[2];
        FUN_802343a4(local_ac + 4,pfVar19 + (uVar27 - 4) * 3,local_ac + 4);
        dVar29 = FUN_80234440(local_ac + 4);
        if (dVar29 < dVar28) {
          fVar14 = param_4[1];
          uVar27 = uVar27 - 1;
          pfVar19[iVar22 * 3] = *param_4;
          fVar15 = param_4[2];
          pfVar19[iVar22 * 3 + 1] = fVar14;
          pfVar19[iVar22 * 3 + 2] = fVar15;
        }
      }
      local_3c = *(float *)((int)local_ac + uVar26);
      local_38 = *(float *)((int)local_ac + uVar26 + 4);
      local_34 = *(float *)((int)local_ac + uVar26 + 8);
      FUN_802343a4(&local_3c,(float *)((int)local_ac + uVar26 + 0xc),&local_3c);
      iVar22 = uVar27 - 2;
      local_48 = pfVar19[iVar22 * 3];
      local_44 = pfVar19[iVar22 * 3 + 1];
      local_40 = pfVar19[iVar22 * 3 + 2];
      FUN_802343a4(&local_48,pfVar19 + (uVar27 - 3) * 3,&local_48);
      dVar28 = FUN_80234440(&local_3c);
      if (dVar28 <= (double)FLOAT_805769c4) {
        local_34 = FLOAT_805769c0;
        local_38 = FLOAT_805769c0;
        local_3c = FLOAT_805769c0;
      }
      else {
        bVar10 = false;
        if (((FLOAT_805769c0 == local_3c) && (FLOAT_805769c0 == local_38)) &&
           (FLOAT_805769c0 == local_34)) {
          bVar10 = true;
        }
        if (!bVar10) {
          FUN_802343e4(&local_3c,&local_3c);
        }
      }
      local_ac[1] = *(float *)((int)local_ac + uVar26);
      local_ac[2] = (float)*(undefined4 *)((int)local_ac + uVar26 + 4);
      local_ac[3] = *(float *)((int)local_ac + uVar26 + 8);
      FUN_80234380(local_ac + 1,&local_3c,local_ac + 1);
      *pfVar19 = local_ac[1];
      *(float *)((int)local_b8 + uVar26 + 4) = local_ac[2];
      *(float *)((int)local_b8 + uVar26 + 8) = local_ac[3];
      dVar28 = FUN_80234440(&local_48);
      if (dVar28 <= (double)FLOAT_805769c4) {
        local_40 = FLOAT_805769c0;
        local_44 = FLOAT_805769c0;
        local_48 = FLOAT_805769c0;
      }
      else {
        bVar10 = false;
        if (((FLOAT_805769c0 == local_48) && (FLOAT_805769c0 == local_44)) &&
           (FLOAT_805769c0 == local_40)) {
          bVar10 = true;
        }
        if (!bVar10) {
          FUN_802343e4(&local_48,&local_48);
        }
      }
      local_b8[1] = pfVar19[iVar22 * 3];
      local_b0 = pfVar19[iVar22 * 3 + 1];
      local_ac[0] = pfVar19[iVar22 * 3 + 2];
      FUN_80234380(local_b8 + 1,&local_48,local_b8 + 1);
      iVar22 = uVar27 - 1;
      pfVar19[iVar22 * 3] = local_b8[1];
      pfVar19[iVar22 * 3 + 1] = local_b0;
      pfVar19[iVar22 * 3 + 2] = local_ac[0];
    }
    *param_5 = uVar27;
    fVar14 = FLOAT_805769c0;
    iVar22 = 0;
    if (0 < (int)uVar27) {
      if (8 < (int)uVar27) {
        bVar10 = false;
        if ((-1 < (int)uVar27) && ((int)uVar27 < 0x7fffffff)) {
          bVar10 = true;
        }
        if ((bVar10) &&
           (uVar23 = uVar27 - 1 >> 3, pfVar18 = pfVar19, pfVar21 = (float *)(iVar13 + 0x408),
           0 < (int)(uVar27 - 8))) {
          do {
            iVar22 = iVar22 + 8;
            *pfVar21 = *pfVar18;
            pfVar21[1] = pfVar18[1];
            pfVar21[2] = pfVar18[2];
            pfVar21[1] = fVar14;
            pfVar21[3] = pfVar18[3];
            pfVar21[4] = pfVar18[4];
            pfVar21[5] = pfVar18[5];
            pfVar21[4] = fVar14;
            pfVar21[6] = pfVar18[6];
            pfVar21[7] = pfVar18[7];
            pfVar21[8] = pfVar18[8];
            pfVar21[7] = fVar14;
            pfVar21[9] = pfVar18[9];
            pfVar21[10] = pfVar18[10];
            pfVar21[0xb] = pfVar18[0xb];
            pfVar21[10] = fVar14;
            pfVar21[0xc] = pfVar18[0xc];
            pfVar21[0xd] = pfVar18[0xd];
            pfVar21[0xe] = pfVar18[0xe];
            pfVar21[0xd] = fVar14;
            pfVar21[0xf] = pfVar18[0xf];
            pfVar21[0x10] = pfVar18[0x10];
            pfVar21[0x11] = pfVar18[0x11];
            pfVar21[0x10] = fVar14;
            pfVar21[0x12] = pfVar18[0x12];
            pfVar21[0x13] = pfVar18[0x13];
            pfVar21[0x14] = pfVar18[0x14];
            pfVar21[0x13] = fVar14;
            pfVar21[0x15] = pfVar18[0x15];
            pfVar21[0x16] = pfVar18[0x16];
            pfVar1 = pfVar18 + 0x17;
            pfVar18 = pfVar18 + 0x18;
            pfVar21[0x17] = *pfVar1;
            pfVar21[0x16] = fVar14;
            pfVar21 = pfVar21 + 0x18;
            uVar23 = uVar23 - 1;
          } while (uVar23 != 0);
        }
      }
      fVar14 = FLOAT_805769c0;
      iVar20 = uVar27 - iVar22;
      pfVar19 = pfVar19 + iVar22 * 3;
      pfVar18 = (float *)(iVar13 + 0x408) + iVar22 * 3;
      if (iVar22 < (int)uVar27) {
        do {
          *pfVar18 = *pfVar19;
          pfVar18[1] = pfVar19[1];
          pfVar21 = pfVar19 + 2;
          pfVar19 = pfVar19 + 3;
          pfVar18[2] = *pfVar21;
          pfVar18[1] = fVar14;
          pfVar18 = pfVar18 + 3;
          iVar20 = iVar20 + -1;
        } while (iVar20 != 0);
      }
    }
  }
  FUN_80255a4c();
  return;
}
