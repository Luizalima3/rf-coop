// ===== 80260934 FUN_80260934 =====

void FUN_80260934(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,int param_5,
                 int param_6)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  double *pdVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  double *pdVar33;
  double *pdVar34;
  double *pdVar35;
  uint *puVar36;
  uint uVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  double *pdVar41;
  int iVar42;
  double *pdVar43;
  int iVar44;
  uint uVar45;
  int iVar46;
  int iVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  double dVar59;
  double dVar60;
  double dVar61;
  double dVar62;
  double dVar63;
  double dVar64;
  double dVar65;
  undefined8 uVar66;
  uint auStack_364 [21];
  double local_310 [20];
  double local_270 [20];
  double local_1d0 [20];
  undefined4 local_130;
  uint uStack_12c;
  undefined4 local_128;
  uint uStack_124;
  longlong local_120;
  longlong local_118;
  longlong local_110;
  longlong local_108;
  longlong local_100;
  longlong local_f8;
  longlong local_f0;
  longlong local_e8;
  longlong local_e0;
  longlong local_d8;
  longlong local_d0;
  longlong local_c8;
  longlong local_c0;
  longlong local_b8;
  longlong local_b0;
  longlong local_a8;
  uint local_a0;
  
  uVar66 = FUN_80255964();
  pdVar34 = (double *)((ulonglong)uVar66 >> 0x20);
  pdVar35 = (double *)uVar66;
  uVar48 = *(uint *)(&DAT_8033d938 + param_5 * 4);
  local_130 = 0x43300000;
  iVar26 = (param_3 + -3) / 0x18 + (param_3 + -3 >> 0x1f);
  local_128 = 0x43300000;
  uVar49 = param_4 - 1;
  iVar26 = iVar26 - (iVar26 >> 0x1f);
  if (iVar26 < 0) {
    iVar26 = 0;
  }
  iVar42 = iVar26 - uVar49;
  iVar46 = param_3 + (iVar26 + 1) * -0x18;
  iVar27 = uVar49 + uVar48 + 1;
  puVar36 = (uint *)(param_6 + iVar42 * 4);
  pdVar43 = local_1d0;
  if (-1 < (int)(uVar49 + uVar48)) {
    do {
      if (iVar42 < 0) {
        dVar54 = DOUBLE_80577168;
      }
      else {
        uStack_12c = *puVar36 ^ 0x80000000;
        dVar54 = (double)(CONCAT44(local_130,*puVar36) ^ 0x80000000) - DOUBLE_805771a0;
      }
      *pdVar43 = dVar54;
      pdVar43 = pdVar43 + 1;
      puVar36 = puVar36 + 1;
      iVar42 = iVar42 + 1;
      iVar27 = iVar27 + -1;
    } while (iVar27 != 0);
  }
  pdVar43 = local_310;
  for (iVar27 = 0; iVar27 <= (int)uVar48; iVar27 = iVar27 + 1) {
    iVar42 = 0;
    dVar54 = DOUBLE_80577168;
    if (-1 < (int)uVar49) {
      if (8 < (int)param_4) {
        bVar17 = false;
        if ((int)uVar49 < 0x7fffffff) {
          bVar16 = true;
          if (((uVar49 & 0x80000000) == 0) && ((param_4 & 0x80000000) != 0)) {
            bVar16 = false;
          }
          if (bVar16) {
            bVar17 = true;
          }
        }
        if (bVar17) {
          uVar50 = param_4 - 1 >> 3;
          iVar28 = uVar49 + iVar27;
          pdVar41 = pdVar34;
          if (-1 < (int)(param_4 - 9)) {
            do {
              iVar44 = iVar28 - iVar42;
              iVar39 = iVar42 + 1;
              dVar55 = *pdVar41;
              iVar29 = iVar42 + 2;
              pdVar33 = pdVar41 + 1;
              iVar30 = iVar42 + 3;
              pdVar1 = pdVar41 + 2;
              iVar31 = iVar42 + 4;
              pdVar2 = pdVar41 + 3;
              iVar32 = iVar42 + 5;
              iVar40 = iVar42 + 6;
              iVar38 = iVar42 + 7;
              pdVar3 = pdVar41 + 4;
              pdVar4 = pdVar41 + 5;
              pdVar5 = pdVar41 + 6;
              pdVar6 = pdVar41 + 7;
              iVar42 = iVar42 + 8;
              pdVar41 = pdVar41 + 8;
              dVar54 = dVar54 + dVar55 * local_1d0[iVar44] + *pdVar33 * local_1d0[iVar28 - iVar39] +
                       *pdVar1 * local_1d0[iVar28 - iVar29] + *pdVar2 * local_1d0[iVar28 - iVar30] +
                       *pdVar3 * local_1d0[iVar28 - iVar31] + *pdVar4 * local_1d0[iVar28 - iVar32] +
                       *pdVar5 * local_1d0[iVar28 - iVar40] + *pdVar6 * local_1d0[iVar28 - iVar38];
              uVar50 = uVar50 - 1;
            } while (uVar50 != 0);
          }
        }
      }
      iVar28 = param_4 - iVar42;
      pdVar41 = pdVar34 + iVar42;
      if (iVar42 <= (int)uVar49) {
        do {
          iVar44 = (uVar49 + iVar27) - iVar42;
          dVar55 = *pdVar41;
          pdVar41 = pdVar41 + 1;
          iVar42 = iVar42 + 1;
          dVar54 = dVar54 + dVar55 * local_1d0[iVar44];
          iVar28 = iVar28 + -1;
        } while (iVar28 != 0);
      }
    }
    *pdVar43 = dVar54;
    pdVar43 = pdVar43 + 1;
  }
  local_a0 = 0x17 - iVar46;
  uVar50 = uVar48;
  dVar54 = DOUBLE_80577170;
  dVar55 = DOUBLE_805771a0;
  dVar56 = DOUBLE_80577178;
  dVar57 = DOUBLE_80577188;
  dVar62 = DOUBLE_80577180;
  dVar63 = DOUBLE_80577190;
  dVar64 = DOUBLE_80577198;
  dVar65 = DOUBLE_80577168;
  while( true ) {
    pdVar43 = local_310 + uVar50;
    dVar53 = *pdVar43;
    iVar27 = 0;
    iVar42 = 0;
    if (0 < (int)uVar50) {
      uVar37 = uVar50;
      if (8 < (int)uVar50) {
        bVar17 = false;
        if ((-1 < (int)uVar50) && (-0x80000000 < (int)uVar50)) {
          bVar17 = true;
        }
        if ((bVar17) && (uVar51 = uVar50 - 1 >> 3, iVar28 = iVar27, 8 < (int)uVar50)) {
          do {
            dVar59 = pdVar43[-2];
            dVar58 = pdVar43[-3];
            dVar52 = pdVar43[-4];
            local_120 = (longlong)(int)(dVar54 * dVar53);
            dVar60 = (double)(CONCAT44(local_128,(int)(dVar54 * dVar53)) ^ 0x80000000) - dVar55;
            dVar61 = dVar60 + pdVar43[-1];
            iVar27 = (int)(dVar54 * dVar61);
            iVar44 = (int)(dVar53 - dVar56 * dVar60);
            local_110 = (longlong)iVar27;
            local_118 = (longlong)iVar44;
            uVar20 = CONCAT44(local_130,iVar27);
            *(int *)((int)auStack_364 + iVar42 + 4) = iVar44;
            dVar53 = (double)(uVar20 ^ 0x80000000) - dVar55;
            dVar59 = dVar53 + dVar59;
            iVar27 = (int)(dVar54 * dVar59);
            uVar45 = (uint)(dVar61 - dVar56 * dVar53);
            local_100 = (longlong)iVar27;
            local_108 = (longlong)(int)uVar45;
            uVar20 = CONCAT44(local_128,iVar27);
            auStack_364[iVar28 + 2] = uVar45;
            dVar53 = (double)(uVar20 ^ 0x80000000) - dVar55;
            dVar58 = dVar53 + dVar58;
            uVar45 = (uint)(dVar54 * dVar58);
            uVar15 = (uint)(dVar59 - dVar56 * dVar53);
            local_f0 = (longlong)(int)uVar45;
            local_f8 = (longlong)(int)uVar15;
            uStack_12c = uVar45 ^ 0x80000000;
            uVar20 = CONCAT44(local_130,uVar45);
            auStack_364[iVar28 + 3] = uVar15;
            dVar53 = (double)(uVar20 ^ 0x80000000) - dVar55;
            dVar52 = dVar53 + dVar52;
            uVar45 = (uint)(dVar54 * dVar52);
            uVar15 = (uint)(dVar58 - dVar56 * dVar53);
            local_e0 = (longlong)(int)uVar45;
            local_e8 = (longlong)(int)uVar15;
            uStack_124 = uVar45 ^ 0x80000000;
            uVar20 = CONCAT44(local_128,uVar45);
            auStack_364[iVar28 + 4] = uVar15;
            dVar58 = (double)(uVar20 ^ 0x80000000) - dVar55;
            uVar45 = (uint)(dVar52 - dVar56 * dVar58);
            local_d8 = (longlong)(int)uVar45;
            auStack_364[iVar28 + 5] = uVar45;
            dVar58 = dVar58 + pdVar43[-5];
            pdVar41 = pdVar43 + -6;
            dVar52 = pdVar43[-7];
            pdVar43 = pdVar43 + -8;
            dVar53 = *pdVar43;
            iVar27 = iVar28 + 8;
            iVar42 = iVar42 + 0x20;
            uVar37 = uVar37 - 8;
            iVar44 = (int)(dVar54 * dVar58);
            local_d0 = (longlong)iVar44;
            dVar59 = (double)(CONCAT44(local_130,iVar44) ^ 0x80000000) - dVar55;
            dVar60 = dVar59 + *pdVar41;
            uVar45 = (uint)(dVar54 * dVar60);
            uVar15 = (uint)(dVar58 - dVar56 * dVar59);
            local_c0 = (longlong)(int)uVar45;
            local_c8 = (longlong)(int)uVar15;
            uStack_124 = uVar45 ^ 0x80000000;
            uVar20 = CONCAT44(local_128,uVar45);
            auStack_364[iVar28 + 6] = uVar15;
            dVar58 = (double)(uVar20 ^ 0x80000000) - dVar55;
            dVar52 = dVar58 + dVar52;
            uVar45 = (uint)(dVar54 * dVar52);
            uVar15 = (uint)(dVar60 - dVar56 * dVar58);
            local_b0 = (longlong)(int)uVar45;
            local_b8 = (longlong)(int)uVar15;
            uStack_12c = uVar45 ^ 0x80000000;
            uVar20 = CONCAT44(local_130,uVar45);
            auStack_364[iVar28 + 7] = uVar15;
            dVar58 = (double)(uVar20 ^ 0x80000000) - dVar55;
            dVar53 = dVar58 + dVar53;
            uVar45 = (uint)(dVar52 - dVar56 * dVar58);
            local_a8 = (longlong)(int)uVar45;
            auStack_364[iVar28 + 8] = uVar45;
            uVar51 = uVar51 - 1;
            iVar28 = iVar27;
          } while (uVar51 != 0);
        }
      }
      puVar36 = auStack_364 + iVar27 + 1;
      pdVar43 = local_310 + uVar37;
      if (0 < (int)uVar37) {
        do {
          pdVar43 = pdVar43 + -1;
          uVar51 = (uint)(dVar54 * dVar53);
          local_a8 = (longlong)(int)uVar51;
          uStack_124 = uVar51 ^ 0x80000000;
          dVar58 = (double)(CONCAT44(local_128,uVar51) ^ 0x80000000) - dVar55;
          dVar52 = dVar53 - dVar56 * dVar58;
          dVar53 = dVar58 + *pdVar43;
          uVar51 = (uint)dVar52;
          local_b0 = (longlong)(int)uVar51;
          *puVar36 = uVar51;
          puVar36 = puVar36 + 1;
          uVar37 = uVar37 - 1;
        } while (uVar37 != 0);
      }
    }
    dVar53 = (double)FUN_8025ec98(dVar53,iVar46);
    dVar52 = FUN_802627d8(dVar57 * dVar53);
    uVar51 = local_a0;
    iVar27 = 0;
    dVar53 = dVar53 - dVar62 * dVar52;
    uVar37 = (uint)dVar53;
    local_a8 = (longlong)(int)uVar37;
    uStack_12c = uVar37 ^ 0x80000000;
    dVar53 = dVar53 - ((double)(CONCAT44(local_130,uVar37) ^ 0x80000000) - dVar55);
    if (iVar46 < 1) {
      if (iVar46 == 0) {
        iVar27 = (int)auStack_364[uVar50] >> 0x17;
      }
      else if (dVar63 <= dVar53) {
        iVar27 = 2;
      }
    }
    else {
      uVar37 = auStack_364[uVar50] -
               (((int)auStack_364[uVar50] >> (0x18U - iVar46 & 0x3f)) << 0x18U - iVar46);
      auStack_364[uVar50] = uVar37;
      iVar27 = (int)uVar37 >> (uVar51 & 0x3f);
    }
    if (0 < iVar27) {
      puVar36 = auStack_364;
      bVar17 = false;
      uVar37 = uVar50;
      if (0 < (int)uVar50) {
        do {
          puVar36 = puVar36 + 1;
          uVar51 = *puVar36;
          if (bVar17) {
            *puVar36 = 0xffffff - uVar51;
          }
          else if (uVar51 != 0) {
            bVar17 = true;
            *puVar36 = 0x1000000 - uVar51;
          }
          uVar37 = uVar37 - 1;
        } while (uVar37 != 0);
      }
      if (0 < iVar46) {
        if (iVar46 == 2) {
          auStack_364[uVar50] = auStack_364[uVar50] & 0x3fffff;
        }
        else if ((iVar46 < 2) && (0 < iVar46)) {
          auStack_364[uVar50] = auStack_364[uVar50] & 0x7fffff;
        }
      }
      if ((iVar27 == 2) && (dVar53 = dVar64 - dVar53, bVar17)) {
        dVar52 = (double)FUN_8025ec98(dVar64,iVar46);
        dVar53 = dVar53 - dVar52;
      }
    }
    if (dVar65 != dVar53) break;
    iVar42 = uVar50 - 1;
    uVar37 = 0;
    if ((int)uVar48 <= iVar42) {
      uVar51 = iVar42 - uVar48;
      if (8 < (int)(uVar51 + 1)) {
        bVar19 = false;
        bVar18 = false;
        bVar16 = false;
        bVar17 = false;
        if ((-0x80000000 < (int)uVar48) && (-0x80000000 < (int)(uVar50 - 1))) {
          bVar17 = true;
        }
        if ((bVar17) && (uVar48 != 0x80000000)) {
          bVar16 = true;
        }
        if (bVar16) {
          bVar17 = true;
          uVar45 = uVar50 - 1 & 0x80000000;
          if ((uVar45 == (-uVar48 & 0x80000000)) && (uVar45 != (uVar51 & 0x80000000))) {
            bVar17 = false;
          }
          if (bVar17) {
            bVar18 = true;
          }
        }
        if (bVar18) {
          bVar17 = true;
          if (((uVar51 & 0x80000000) == 0) && ((uVar51 + 1 & 0x80000000) != 0)) {
            bVar17 = false;
          }
          if (bVar17) {
            bVar19 = true;
          }
        }
        if (bVar19) {
          uVar51 = (uVar50 + 7) - (uVar48 + 8) >> 3;
          puVar36 = auStack_364 + uVar50;
          if ((int)(uVar48 + 8) <= iVar42) {
            do {
              uVar45 = *puVar36;
              iVar42 = iVar42 + -8;
              puVar7 = puVar36 + -1;
              puVar8 = puVar36 + -2;
              puVar9 = puVar36 + -3;
              puVar10 = puVar36 + -4;
              puVar11 = puVar36 + -5;
              puVar12 = puVar36 + -6;
              puVar13 = puVar36 + -7;
              puVar36 = puVar36 + -8;
              uVar37 = uVar37 | uVar45 | *puVar7 | *puVar8 | *puVar9 | *puVar10 | *puVar11 |
                       *puVar12 | *puVar13;
              uVar51 = uVar51 - 1;
            } while (uVar51 != 0);
          }
        }
      }
      iVar28 = (iVar42 + 1) - uVar48;
      puVar36 = auStack_364 + iVar42 + 1;
      if ((int)uVar48 <= iVar42) {
        do {
          uVar51 = *puVar36;
          puVar36 = puVar36 + -1;
          uVar37 = uVar37 | uVar51;
          iVar28 = iVar28 + -1;
        } while (iVar28 != 0);
      }
    }
    if (uVar37 != 0) break;
    iVar27 = 1;
    while (auStack_364[(uVar48 - iVar27) + 1] == 0) {
      iVar27 = iVar27 + 1;
    }
    iVar42 = uVar50 + 1;
    puVar36 = (uint *)(param_6 + iVar26 * 4 + iVar42 * 4);
    pdVar43 = local_1d0 + uVar49 + iVar42;
    pdVar41 = local_310 + iVar42;
    for (; iVar42 <= (int)(uVar50 + iVar27); iVar42 = iVar42 + 1) {
      iVar28 = 0;
      uStack_124 = *puVar36 ^ 0x80000000;
      *pdVar43 = (double)(CONCAT44(local_128,*puVar36) ^ 0x80000000) - dVar55;
      dVar53 = DOUBLE_80577168;
      if (-1 < (int)uVar49) {
        if (8 < (int)param_4) {
          bVar17 = false;
          if ((int)uVar49 < 0x7fffffff) {
            bVar16 = true;
            if (((uVar49 & 0x80000000) == 0) && ((param_4 & 0x80000000) != 0)) {
              bVar16 = false;
            }
            if (bVar16) {
              bVar17 = true;
            }
          }
          if (bVar17) {
            uVar37 = param_4 - 1 >> 3;
            iVar44 = uVar49 + iVar42;
            pdVar33 = pdVar34;
            if (-1 < (int)(param_4 - 9)) {
              do {
                iVar29 = iVar44 - iVar28;
                iVar38 = iVar28 + 1;
                iVar31 = iVar28 + 2;
                dVar52 = *pdVar33;
                iVar47 = iVar28 + 7;
                pdVar1 = pdVar33 + 1;
                iVar39 = iVar28 + 3;
                iVar40 = iVar28 + 4;
                pdVar2 = pdVar33 + 2;
                pdVar3 = pdVar33 + 3;
                iVar32 = iVar28 + 5;
                iVar30 = iVar28 + 6;
                pdVar4 = pdVar33 + 4;
                pdVar5 = pdVar33 + 5;
                pdVar6 = pdVar33 + 6;
                iVar28 = iVar28 + 8;
                pdVar14 = pdVar33 + 7;
                pdVar33 = pdVar33 + 8;
                dVar53 = dVar53 + dVar52 * local_1d0[iVar29] + *pdVar1 * local_1d0[iVar44 - iVar38]
                         + *pdVar2 * local_1d0[iVar44 - iVar31] +
                         *pdVar3 * local_1d0[iVar44 - iVar39] + *pdVar4 * local_1d0[iVar44 - iVar40]
                         + *pdVar5 * local_1d0[iVar44 - iVar32] +
                         *pdVar6 * local_1d0[iVar44 - iVar30] +
                         *pdVar14 * local_1d0[iVar44 - iVar47];
                uVar37 = uVar37 - 1;
              } while (uVar37 != 0);
            }
          }
        }
        iVar44 = param_4 - iVar28;
        pdVar33 = pdVar34 + iVar28;
        if (iVar28 <= (int)uVar49) {
          do {
            iVar29 = (uVar49 + iVar42) - iVar28;
            dVar52 = *pdVar33;
            pdVar33 = pdVar33 + 1;
            iVar28 = iVar28 + 1;
            dVar53 = dVar53 + dVar52 * local_1d0[iVar29];
            iVar44 = iVar44 + -1;
          } while (iVar44 != 0);
        }
      }
      *pdVar41 = dVar53;
      puVar36 = puVar36 + 1;
      pdVar43 = pdVar43 + 1;
      pdVar41 = pdVar41 + 1;
    }
    uVar50 = uVar50 + iVar27;
  }
  if (DOUBLE_80577168 == dVar53) {
    for (puVar36 = auStack_364 + uVar50; uVar50 = uVar50 - 1, iVar46 = iVar46 + -0x18, *puVar36 == 0
        ; puVar36 = puVar36 + -1) {
    }
  }
  else {
    dVar54 = (double)FUN_8025ec98(dVar53,-iVar46);
    if (dVar54 < DOUBLE_80577178) {
      local_a8 = (longlong)(int)dVar54;
      auStack_364[uVar50 + 1] = (int)dVar54;
    }
    else {
      iVar46 = iVar46 + 0x18;
      uVar49 = (uint)(DOUBLE_80577170 * dVar54);
      local_a8 = (longlong)(int)uVar49;
      uStack_12c = uVar49 ^ 0x80000000;
      dVar55 = (double)(CONCAT44(local_130,uVar49) ^ 0x80000000) - DOUBLE_805771a0;
      uVar49 = (uint)dVar55;
      local_b8 = (longlong)(int)uVar49;
      uVar37 = (uint)(dVar54 - DOUBLE_80577178 * dVar55);
      local_b0 = (longlong)(int)uVar37;
      auStack_364[uVar50 + 1] = uVar37;
      auStack_364[uVar50 + 2] = uVar49;
      uVar50 = uVar50 + 1;
    }
  }
  dVar54 = (double)FUN_8025ec98(DOUBLE_80577198,iVar46);
  if (-1 < (int)uVar50) {
    uVar49 = uVar50;
    if (8 < (int)(uVar50 + 1)) {
      bVar17 = false;
      if (-0x80000000 < (int)uVar50) {
        bVar16 = true;
        if (((uVar50 & 0x80000000) == 0) && ((uVar50 + 1 & 0x80000000) != 0)) {
          bVar16 = false;
        }
        if (bVar16) {
          bVar17 = true;
        }
      }
      if (bVar17) {
        uVar37 = uVar50 >> 3;
        puVar36 = auStack_364 + uVar50 + 1;
        pdVar34 = local_310 + uVar50;
        if (7 < (int)uVar50) {
          do {
            uVar49 = uVar49 - 8;
            uStack_124 = *puVar36 ^ 0x80000000;
            uStack_12c = puVar36[-1] ^ 0x80000000;
            uVar20 = CONCAT44(local_130,puVar36[-1]);
            uStack_124 = puVar36[-2] ^ 0x80000000;
            uVar21 = CONCAT44(local_128,puVar36[-2]);
            uStack_12c = puVar36[-3] ^ 0x80000000;
            uVar22 = CONCAT44(local_130,puVar36[-3]);
            uStack_124 = puVar36[-4] ^ 0x80000000;
            uVar45 = puVar36[-6];
            dVar55 = dVar54 * DOUBLE_80577170 * DOUBLE_80577170;
            uVar51 = puVar36[-7];
            uVar23 = CONCAT44(local_128,puVar36[-4]);
            uVar24 = CONCAT44(local_130,puVar36[-5]);
            dVar56 = dVar55 * DOUBLE_80577170;
            *pdVar34 = dVar54 * ((double)(CONCAT44(local_128,*puVar36) ^ 0x80000000) -
                                DOUBLE_805771a0);
            puVar36 = puVar36 + -8;
            uStack_124 = uVar45 ^ 0x80000000;
            dVar57 = dVar56 * DOUBLE_80577170;
            uVar25 = CONCAT44(local_128,uVar45);
            pdVar34[-1] = dVar54 * DOUBLE_80577170 *
                          ((double)(uVar20 ^ 0x80000000) - DOUBLE_805771a0);
            uStack_12c = uVar51 ^ 0x80000000;
            dVar54 = dVar57 * DOUBLE_80577170;
            pdVar34[-2] = dVar55 * ((double)(uVar21 ^ 0x80000000) - DOUBLE_805771a0);
            dVar55 = (double)CONCAT44(local_130,uStack_12c);
            pdVar34[-3] = dVar56 * ((double)(uVar22 ^ 0x80000000) - DOUBLE_805771a0);
            pdVar34[-4] = dVar57 * ((double)(uVar23 ^ 0x80000000) - DOUBLE_805771a0);
            dVar56 = dVar54 * DOUBLE_80577170;
            pdVar34[-5] = dVar54 * ((double)(uVar24 ^ 0x80000000) - DOUBLE_805771a0);
            dVar57 = dVar56 * DOUBLE_80577170;
            pdVar34[-6] = dVar56 * ((double)(uVar25 ^ 0x80000000) - DOUBLE_805771a0);
            dVar54 = dVar57 * DOUBLE_80577170;
            pdVar34[-7] = dVar57 * (dVar55 - DOUBLE_805771a0);
            pdVar34 = pdVar34 + -8;
            uVar37 = uVar37 - 1;
          } while (uVar37 != 0);
        }
      }
    }
    iVar26 = uVar49 + 1;
    puVar36 = auStack_364 + uVar49 + 1;
    pdVar34 = local_310 + uVar49;
    if (-1 < (int)uVar49) {
      do {
        uVar49 = *puVar36;
        puVar36 = puVar36 + -1;
        uStack_124 = uVar49 ^ 0x80000000;
        dVar55 = dVar54 * ((double)(CONCAT44(local_128,uVar49) ^ 0x80000000) - DOUBLE_805771a0);
        dVar54 = dVar54 * DOUBLE_80577170;
        *pdVar34 = dVar55;
        pdVar34 = pdVar34 + -1;
        iVar26 = iVar26 + -1;
      } while (iVar26 != 0);
    }
  }
  iVar42 = uVar50 + 1;
  iVar26 = uVar50 << 3;
  uVar49 = uVar50;
  if (-1 < (int)uVar50) {
    do {
      pdVar34 = (double *)((int)local_310 + iVar26);
      pdVar43 = (double *)&DAT_8033d948;
      dVar54 = DOUBLE_80577168;
      for (iVar46 = 0; (iVar46 <= (int)uVar48 && (iVar46 <= (int)(uVar50 - uVar49)));
          iVar46 = iVar46 + 1) {
        dVar56 = *pdVar43;
        pdVar43 = pdVar43 + 1;
        dVar55 = *pdVar34;
        pdVar34 = pdVar34 + 1;
        dVar54 = dVar54 + dVar56 * dVar55;
      }
      iVar26 = iVar26 + -8;
      local_270[uVar50 - uVar49] = dVar54;
      uVar49 = uVar49 - 1;
      iVar42 = iVar42 + -1;
    } while (iVar42 != 0);
  }
  if (param_5 == 3) {
    if (0 < (int)uVar50) {
      uVar48 = uVar50;
      if (8 < (int)uVar50) {
        bVar17 = false;
        if ((-1 < (int)uVar50) && (-0x80000000 < (int)uVar50)) {
          bVar17 = true;
        }
        if (bVar17) {
          uVar49 = uVar50 - 1 >> 3;
          pdVar34 = local_270 + uVar50;
          if (8 < (int)uVar50) {
            do {
              uVar48 = uVar48 - 8;
              dVar55 = pdVar34[-1] + *pdVar34;
              *pdVar34 = *pdVar34 + (pdVar34[-1] - dVar55);
              dVar54 = pdVar34[-2] + dVar55;
              pdVar34[-1] = dVar55 + (pdVar34[-2] - dVar54);
              dVar55 = pdVar34[-3] + dVar54;
              pdVar34[-2] = dVar54 + (pdVar34[-3] - dVar55);
              dVar54 = pdVar34[-4] + dVar55;
              pdVar34[-3] = dVar55 + (pdVar34[-4] - dVar54);
              dVar55 = pdVar34[-5] + dVar54;
              pdVar34[-4] = dVar54 + (pdVar34[-5] - dVar55);
              dVar54 = pdVar34[-6] + dVar55;
              pdVar34[-5] = dVar55 + (pdVar34[-6] - dVar54);
              dVar55 = pdVar34[-7] + dVar54;
              pdVar34[-6] = dVar54 + (pdVar34[-7] - dVar55);
              dVar54 = pdVar34[-8] + dVar55;
              pdVar34[-7] = dVar55 + (pdVar34[-8] - dVar54);
              pdVar34 = pdVar34 + -8;
              *pdVar34 = dVar54;
              uVar49 = uVar49 - 1;
            } while (uVar49 != 0);
          }
        }
      }
      pdVar34 = local_270 + uVar48;
      if (0 < (int)uVar48) {
        do {
          dVar54 = pdVar34[-1] + *pdVar34;
          *pdVar34 = *pdVar34 + (pdVar34[-1] - dVar54);
          pdVar34 = pdVar34 + -1;
          *pdVar34 = dVar54;
          uVar48 = uVar48 - 1;
        } while (uVar48 != 0);
      }
    }
    if (1 < (int)uVar50) {
      uVar48 = uVar50;
      if (8 < (int)(uVar50 - 1)) {
        bVar16 = false;
        bVar17 = false;
        if ((0 < (int)uVar50) && (-0x80000000 < (int)uVar50)) {
          bVar17 = true;
        }
        if (bVar17) {
          bVar17 = true;
          if (((uVar50 & 0x80000000) == 0x80000000) && ((uVar50 - 1 & 0x80000000) != 0x80000000)) {
            bVar17 = false;
          }
          if (bVar17) {
            bVar16 = true;
          }
        }
        if (bVar16) {
          uVar49 = uVar50 - 2 >> 3;
          pdVar34 = local_270 + uVar50;
          if (9 < (int)uVar50) {
            do {
              uVar48 = uVar48 - 8;
              dVar55 = pdVar34[-1] + *pdVar34;
              *pdVar34 = *pdVar34 + (pdVar34[-1] - dVar55);
              dVar54 = pdVar34[-2] + dVar55;
              pdVar34[-1] = dVar55 + (pdVar34[-2] - dVar54);
              dVar55 = pdVar34[-3] + dVar54;
              pdVar34[-2] = dVar54 + (pdVar34[-3] - dVar55);
              dVar54 = pdVar34[-4] + dVar55;
              pdVar34[-3] = dVar55 + (pdVar34[-4] - dVar54);
              dVar55 = pdVar34[-5] + dVar54;
              pdVar34[-4] = dVar54 + (pdVar34[-5] - dVar55);
              dVar54 = pdVar34[-6] + dVar55;
              pdVar34[-5] = dVar55 + (pdVar34[-6] - dVar54);
              dVar55 = pdVar34[-7] + dVar54;
              pdVar34[-6] = dVar54 + (pdVar34[-7] - dVar55);
              dVar54 = pdVar34[-8] + dVar55;
              pdVar34[-7] = dVar55 + (pdVar34[-8] - dVar54);
              pdVar34 = pdVar34 + -8;
              *pdVar34 = dVar54;
              uVar49 = uVar49 - 1;
            } while (uVar49 != 0);
          }
        }
      }
      iVar26 = uVar48 - 1;
      pdVar34 = local_270 + uVar48;
      if (1 < (int)uVar48) {
        do {
          dVar54 = pdVar34[-1] + *pdVar34;
          *pdVar34 = *pdVar34 + (pdVar34[-1] - dVar54);
          pdVar34 = pdVar34 + -1;
          *pdVar34 = dVar54;
          iVar26 = iVar26 + -1;
        } while (iVar26 != 0);
      }
    }
    dVar54 = DOUBLE_80577168;
    if (1 < (int)uVar50) {
      if (8 < (int)(uVar50 - 1)) {
        bVar16 = false;
        bVar17 = false;
        if (-0x80000000 < (int)uVar50) {
          bVar18 = true;
          if (((uVar50 & 0x80000000) == 0x80000000) && ((uVar50 - 2 & 0x80000000) != 0x80000000)) {
            bVar18 = false;
          }
          if (bVar18) {
            bVar17 = true;
          }
        }
        if (bVar17) {
          bVar17 = true;
          if (((uVar50 - 2 & 0x80000000) == 0) && ((uVar50 - 1 & 0x80000000) != 0)) {
            bVar17 = false;
          }
          if (bVar17) {
            bVar16 = true;
          }
        }
        if (bVar16) {
          uVar48 = uVar50 - 2 >> 3;
          pdVar34 = local_270 + uVar50;
          if (9 < (int)uVar50) {
            do {
              dVar55 = *pdVar34;
              uVar50 = uVar50 - 8;
              pdVar43 = pdVar34 + -1;
              pdVar41 = pdVar34 + -2;
              pdVar33 = pdVar34 + -3;
              pdVar1 = pdVar34 + -4;
              pdVar2 = pdVar34 + -5;
              pdVar3 = pdVar34 + -6;
              pdVar4 = pdVar34 + -7;
              pdVar34 = pdVar34 + -8;
              dVar54 = dVar54 + dVar55 + *pdVar43 + *pdVar41 + *pdVar33 + *pdVar1 + *pdVar2 +
                       *pdVar3 + *pdVar4;
              uVar48 = uVar48 - 1;
            } while (uVar48 != 0);
          }
        }
      }
      iVar26 = uVar50 - 1;
      pdVar34 = local_270 + uVar50;
      if (1 < (int)uVar50) {
        do {
          dVar55 = *pdVar34;
          pdVar34 = pdVar34 + -1;
          dVar54 = dVar54 + dVar55;
          iVar26 = iVar26 + -1;
        } while (iVar26 != 0);
      }
    }
    if (iVar27 == 0) {
      *pdVar35 = local_270[0];
      pdVar35[1] = local_270[1];
      pdVar35[2] = dVar54;
    }
    else {
      pdVar35[2] = -dVar54;
      *pdVar35 = -local_270[0];
      pdVar35[1] = -local_270[1];
    }
  }
  else if (param_5 < 3) {
    if (param_5 == 0) {
      dVar54 = DOUBLE_80577168;
      if (-1 < (int)uVar50) {
        if (8 < (int)(uVar50 + 1)) {
          bVar17 = false;
          if (-0x80000000 < (int)uVar50) {
            bVar16 = true;
            if (((uVar50 & 0x80000000) == 0) && ((uVar50 + 1 & 0x80000000) != 0)) {
              bVar16 = false;
            }
            if (bVar16) {
              bVar17 = true;
            }
          }
          if (bVar17) {
            uVar48 = uVar50 >> 3;
            pdVar34 = local_270 + uVar50;
            if (7 < (int)uVar50) {
              do {
                dVar55 = *pdVar34;
                uVar50 = uVar50 - 8;
                pdVar43 = pdVar34 + -1;
                pdVar41 = pdVar34 + -2;
                pdVar33 = pdVar34 + -3;
                pdVar1 = pdVar34 + -4;
                pdVar2 = pdVar34 + -5;
                pdVar3 = pdVar34 + -6;
                pdVar4 = pdVar34 + -7;
                pdVar34 = pdVar34 + -8;
                dVar54 = dVar54 + dVar55 + *pdVar43 + *pdVar41 + *pdVar33 + *pdVar1 + *pdVar2 +
                         *pdVar3 + *pdVar4;
                uVar48 = uVar48 - 1;
              } while (uVar48 != 0);
            }
          }
        }
        iVar26 = uVar50 + 1;
        pdVar34 = local_270 + uVar50;
        if (-1 < (int)uVar50) {
          do {
            dVar55 = *pdVar34;
            pdVar34 = pdVar34 + -1;
            dVar54 = dVar54 + dVar55;
            iVar26 = iVar26 + -1;
          } while (iVar26 != 0);
        }
      }
      if (iVar27 != 0) {
        dVar54 = -dVar54;
      }
      *pdVar35 = dVar54;
    }
    else if (-1 < param_5) {
      dVar54 = DOUBLE_80577168;
      if (-1 < (int)uVar50) {
        uVar48 = uVar50;
        if (8 < (int)(uVar50 + 1)) {
          bVar17 = false;
          if (-0x80000000 < (int)uVar50) {
            bVar16 = true;
            if (((uVar50 & 0x80000000) == 0) && ((uVar50 + 1 & 0x80000000) != 0)) {
              bVar16 = false;
            }
            if (bVar16) {
              bVar17 = true;
            }
          }
          if (bVar17) {
            uVar49 = uVar50 >> 3;
            pdVar34 = local_270 + uVar50;
            if (7 < (int)uVar50) {
              do {
                dVar55 = *pdVar34;
                uVar48 = uVar48 - 8;
                pdVar43 = pdVar34 + -1;
                pdVar41 = pdVar34 + -2;
                pdVar33 = pdVar34 + -3;
                pdVar1 = pdVar34 + -4;
                pdVar2 = pdVar34 + -5;
                pdVar3 = pdVar34 + -6;
                pdVar4 = pdVar34 + -7;
                pdVar34 = pdVar34 + -8;
                dVar54 = dVar54 + dVar55 + *pdVar43 + *pdVar41 + *pdVar33 + *pdVar1 + *pdVar2 +
                         *pdVar3 + *pdVar4;
                uVar49 = uVar49 - 1;
              } while (uVar49 != 0);
            }
          }
        }
        iVar26 = uVar48 + 1;
        pdVar34 = local_270 + uVar48;
        if (-1 < (int)uVar48) {
          do {
            dVar55 = *pdVar34;
            pdVar34 = pdVar34 + -1;
            dVar54 = dVar54 + dVar55;
            iVar26 = iVar26 + -1;
          } while (iVar26 != 0);
        }
      }
      if (iVar27 == 0) {
        dVar55 = dVar54;
      }
      else {
        dVar55 = -dVar54;
      }
      *pdVar35 = dVar55;
      iVar26 = 1;
      local_270[0] = local_270[0] - dVar54;
      if (0 < (int)uVar50) {
        if (8 < (int)uVar50) {
          bVar16 = false;
          bVar17 = false;
          if ((int)uVar50 < 0x7fffffff) {
            bVar18 = true;
            if (((uVar50 & 0x80000000) == 0x80000000) && ((uVar50 - 1 & 0x80000000) != 0x80000000))
            {
              bVar18 = false;
            }
            if (bVar18) {
              bVar17 = true;
            }
          }
          if (bVar17) {
            bVar17 = true;
            if (((uVar50 - 1 & 0x80000000) == 0) && ((uVar50 & 0x80000000) != 0)) {
              bVar17 = false;
            }
            if (bVar17) {
              bVar16 = true;
            }
          }
          if (bVar16) {
            pdVar34 = local_270 + 1;
            uVar48 = uVar50 - 1 >> 3;
            if (0 < (int)(uVar50 - 8)) {
              do {
                dVar54 = *pdVar34;
                iVar26 = iVar26 + 8;
                pdVar43 = pdVar34 + 1;
                pdVar41 = pdVar34 + 2;
                pdVar33 = pdVar34 + 3;
                pdVar1 = pdVar34 + 4;
                pdVar2 = pdVar34 + 5;
                pdVar3 = pdVar34 + 6;
                pdVar4 = pdVar34 + 7;
                pdVar34 = pdVar34 + 8;
                local_270[0] = local_270[0] + dVar54 + *pdVar43 + *pdVar41 + *pdVar33 + *pdVar1 +
                               *pdVar2 + *pdVar3 + *pdVar4;
                uVar48 = uVar48 - 1;
              } while (uVar48 != 0);
            }
          }
        }
        iVar42 = (uVar50 + 1) - iVar26;
        pdVar34 = local_270 + iVar26;
        if (iVar26 <= (int)uVar50) {
          do {
            dVar54 = *pdVar34;
            pdVar34 = pdVar34 + 1;
            local_270[0] = local_270[0] + dVar54;
            iVar42 = iVar42 + -1;
          } while (iVar42 != 0);
        }
      }
      if (iVar27 != 0) {
        local_270[0] = -local_270[0];
      }
      pdVar35[1] = local_270[0];
    }
  }
  FUN_802559b0();
  return;
}
