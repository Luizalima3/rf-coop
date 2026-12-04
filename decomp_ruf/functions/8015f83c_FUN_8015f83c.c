// ===== 8015f83c FUN_8015f83c =====

/* WARNING: Removing unreachable block (ram,0x8015fcd4) */
/* WARNING: Removing unreachable block (ram,0x8015fccc) */
/* WARNING: Removing unreachable block (ram,0x8015fcc4) */
/* WARNING: Removing unreachable block (ram,0x8015fcbc) */
/* WARNING: Removing unreachable block (ram,0x8015fcb4) */
/* WARNING: Removing unreachable block (ram,0x8015fcac) */
/* WARNING: Removing unreachable block (ram,0x8015fca4) */
/* WARNING: Removing unreachable block (ram,0x8015fc9c) */
/* WARNING: Removing unreachable block (ram,0x8015f884) */
/* WARNING: Removing unreachable block (ram,0x8015f87c) */
/* WARNING: Removing unreachable block (ram,0x8015f874) */
/* WARNING: Removing unreachable block (ram,0x8015f86c) */
/* WARNING: Removing unreachable block (ram,0x8015f864) */
/* WARNING: Removing unreachable block (ram,0x8015f85c) */
/* WARNING: Removing unreachable block (ram,0x8015f854) */
/* WARNING: Removing unreachable block (ram,0x8015f84c) */

void FUN_8015f83c(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  uint uVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  double in_f24;
  double dVar14;
  double in_f25;
  double dVar15;
  double in_f26;
  double in_f27;
  double dVar16;
  double in_f28;
  double dVar17;
  double in_f29;
  double dVar18;
  double in_f30;
  double dVar19;
  double in_f31;
  double dVar20;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  int local_2cc;
  int local_2c8;
  undefined1 local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  int local_2b0;
  int local_2ac;
  int local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260 [100];
  undefined4 local_d0;
  uint uStack_cc;
  undefined4 local_c8;
  uint uStack_c4;
  longlong local_c0;
  longlong local_b8;
  float local_78;
  float fStack_74;
  float local_68;
  float fStack_64;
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
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  piVar3 = (int *)FUN_802559f4();
  local_d0 = 0x43300000;
  pfVar4 = &local_264;
  local_c8 = 0x43300000;
  iVar11 = 0x32;
  do {
    pfVar4[1] = 0.0;
    pfVar4 = pfVar4 + 2;
    *pfVar4 = 0.0;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  dVar15 = (double)FLOAT_80574a38;
  pfVar4 = &local_290;
  iVar11 = 0;
  local_288 = FLOAT_80574a38;
  uVar9 = 0x2d;
  dVar16 = (double)FLOAT_80574a3c;
  local_28c = FLOAT_80574a38;
  dVar19 = (double)FLOAT_80574a40;
  local_290 = FLOAT_80574a38;
  dVar18 = (double)FLOAT_80574a48;
  local_27c = FLOAT_80574a38;
  dVar17 = (double)FLOAT_80574a44;
  local_280 = FLOAT_80574a38;
  local_284 = FLOAT_80574a38;
  local_270 = FLOAT_80574a38;
  local_274 = FLOAT_80574a38;
  local_278 = FLOAT_80574a38;
  local_264 = FLOAT_80574a38;
  local_268 = FLOAT_80574a38;
  local_26c = FLOAT_80574a38;
  dVar20 = (double)(float)piVar3[0x4a];
  dVar13 = DOUBLE_80574a50;
  do {
    uStack_cc = uVar9 ^ 0x80000000;
    dVar14 = (double)(float)((double)(float)(dVar16 * (double)(float)((double)(CONCAT44(local_d0,
                                                  uVar9) ^ 0x80000000) - dVar13)) / dVar19);
    if (dVar14 <= dVar16) {
      if (dVar14 <= dVar18) {
        dVar14 = (double)(float)(dVar17 + dVar14);
      }
    }
    else {
      dVar14 = (double)(float)(dVar14 - dVar17);
    }
    dVar12 = FUN_80262b10(dVar14);
    *pfVar4 = (float)dVar12;
    pfVar4[1] = (float)dVar15;
    dVar14 = FUN_80262704(dVar14);
    pfVar4[2] = (float)dVar14;
    FUN_802343c8((double)(float)piVar3[0x49],pfVar4,pfVar4);
    iVar11 = iVar11 + 1;
    pfVar4 = pfVar4 + 3;
    uVar9 = uVar9 + 0x5a;
  } while (iVar11 < 4);
  local_2d8 = local_290;
  local_2d4 = local_28c;
  local_2d0 = local_288;
  FUN_802343a4(&local_2d8,&local_284,&local_2d8);
  dVar13 = FUN_80234440(&local_2d8);
  uVar9 = (uint)(dVar13 / dVar20);
  local_c0 = (longlong)(int)uVar9;
  if (9 < (int)uVar9) {
    uVar9 = 9;
  }
  pfVar4 = local_260;
  local_b8 = local_c0;
  for (iVar11 = 0; iVar11 < (int)uVar9; iVar11 = iVar11 + 1) {
    iVar8 = 0;
    if (0 < (int)uVar9) {
      if (8 < (int)uVar9) {
        bVar1 = false;
        if ((-1 < (int)uVar9) && ((int)uVar9 < 0x7fffffff)) {
          bVar1 = true;
        }
        if ((bVar1) && (uVar10 = uVar9 - 1 >> 3, pfVar7 = pfVar4, 0 < (int)(uVar9 - 8))) {
          do {
            *pfVar7 = 1.4013e-45;
            iVar8 = iVar8 + 8;
            pfVar7[1] = 1.4013e-45;
            pfVar7[2] = 1.4013e-45;
            pfVar7[3] = 1.4013e-45;
            pfVar7[4] = 1.4013e-45;
            pfVar7[5] = 1.4013e-45;
            pfVar7[6] = 1.4013e-45;
            pfVar7[7] = 1.4013e-45;
            pfVar7 = pfVar7 + 8;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
      }
      iVar2 = uVar9 - iVar8;
      pfVar7 = pfVar4 + iVar8;
      if (iVar8 < (int)uVar9) {
        do {
          *pfVar7 = 1.4013e-45;
          pfVar7 = pfVar7 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
    }
    pfVar4 = pfVar4 + 10;
  }
  local_2c4 = (undefined1)piVar3[0x1f];
  local_2b0 = 0;
  local_2ac = piVar3[0x4e];
  local_2a8 = piVar3[0x4d];
  local_2a4 = 0;
  local_2a0 = 0;
  local_29c = FLOAT_80574a38;
  local_298 = FLOAT_80574a38;
  local_294 = FLOAT_80574a38;
  pfVar4 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
  local_2e4 = local_278;
  local_2e0 = local_274;
  local_2dc = local_270;
  FUN_80234380(&local_2e4,pfVar4,&local_2e4);
  uVar10 = 1;
  local_2e4 = local_2e4 + (float)(dVar20 * (double)FLOAT_80574a4c);
  local_2dc = local_2dc + (float)(dVar20 * (double)FLOAT_80574a4c);
  dVar13 = DOUBLE_80574a50;
  dVar15 = DOUBLE_80574a58;
  do {
    if ((uint)piVar3[0x4c] <= uVar10) {
      FUN_80255a40();
      return;
    }
    iVar11 = 3;
    bVar1 = false;
    local_2c8 = uVar10 + piVar3[0x3d];
    local_2cc = piVar3[0x4b];
    do {
      uVar5 = FUN_80040b64();
      uVar5 = uVar5 - (uVar5 / uVar9) * uVar9;
      uVar6 = FUN_80040b64();
      uVar6 = uVar6 - (uVar6 / uVar9) * uVar9;
      if (local_260[uVar5 * 10 + uVar6] == 1.4013e-45) {
        local_260[uVar5 * 10 + uVar6] = 0.0;
        bVar1 = true;
        break;
      }
      iVar11 = iVar11 + -1;
    } while (0 < iVar11);
    if (bVar1) {
      uStack_c4 = uVar6 ^ 0x80000000;
      uStack_cc = uVar5 ^ 0x80000000;
      local_2bc = local_2e0;
      local_2c0 = (float)((double)(float)((double)(CONCAT44(local_c8,uVar6) ^ 0x80000000) - dVar13)
                          * dVar20 + (double)local_2e4);
      local_2b8 = (float)((double)(float)((double)(CONCAT44(local_d0,uVar5) ^ 0x80000000) - dVar13)
                          * dVar20 + (double)local_2dc);
      uVar5 = FUN_80040b64();
      uStack_c4 = ((uVar5 % 0xf) * 0x18) % 0x168;
      local_2b4 = (float)((double)CONCAT44(local_c8,uStack_c4) - dVar15);
      local_2b0 = piVar3[0x4f];
      FUN_800f4e20(&local_2cc);
    }
    uVar10 = uVar10 + 1;
  } while( true );
}
