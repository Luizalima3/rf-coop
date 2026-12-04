// ===== 802c613c FUN_802c613c =====

/* WARNING: Removing unreachable block (ram,0x802c6a64) */
/* WARNING: Removing unreachable block (ram,0x802c6a5c) */
/* WARNING: Removing unreachable block (ram,0x802c6a54) */
/* WARNING: Removing unreachable block (ram,0x802c6a4c) */
/* WARNING: Removing unreachable block (ram,0x802c6a44) */
/* WARNING: Removing unreachable block (ram,0x802c616c) */
/* WARNING: Removing unreachable block (ram,0x802c6164) */
/* WARNING: Removing unreachable block (ram,0x802c615c) */
/* WARNING: Removing unreachable block (ram,0x802c6154) */
/* WARNING: Removing unreachable block (ram,0x802c614c) */

void FUN_802c613c(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined **ppuVar7;
  undefined **ppuVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  undefined8 extraout_f1;
  double dVar17;
  double in_f27;
  double dVar18;
  double in_f28;
  double dVar19;
  double in_f29;
  double dVar20;
  double in_f30;
  double dVar21;
  double in_f31;
  double dVar22;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar23;
  uint auStack_f8 [2];
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float afStack_e0 [2];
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
  longlong local_a0;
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
  uVar23 = FUN_802559d8();
  piVar1 = (int *)((ulonglong)uVar23 >> 0x20);
  piVar13 = (int *)uVar23;
  if (piVar1[0x117] == 1) {
    piVar1[0x115] = piVar1[0x115] + 1;
  }
  else if (piVar1[0x117] == 2) {
    piVar1[0x115] = piVar1[0x115] + -1;
  }
  if (piVar1[0x115] < 0) {
    piVar1[0x115] = 0;
  }
  else if (piVar1[0x116] < piVar1[0x115]) {
    piVar1[0x115] = piVar1[0x116];
  }
  dVar22 = (double)DAT_803489b8;
  dVar18 = (double)DAT_8034899c;
  dVar20 = (double)DAT_803489c0;
  dVar21 = (double)DAT_80348960;
  piVar12 = piVar1 + 0x6b;
  dVar19 = (double)DAT_803489bc;
  piVar11 = piVar1 + 0x11a;
  piVar9 = piVar1 + 0x14a;
  ppuVar8 = &PTR_s_btryPwr_00_0_80399880;
  iVar6 = 0;
  uVar10 = 0;
  do {
    iVar14 = (int)((ulonglong)uVar23 >> 0x20);
    piVar15 = (int *)uVar23;
    iVar5 = *piVar15;
    if (iVar5 == 0) {
      if (*(char *)((int)piVar1 + iVar6 + 0x80) != '\0') {
        piVar2 = &DAT_803486e8;
        iVar5 = 0;
        iVar16 = 0x25;
        do {
          if (((iVar6 + 0x1f == *piVar2) && (iVar4 = iVar5, piVar2[1] == 0x11)) ||
             ((iVar4 = iVar5 + 1, iVar6 + 0x1f == piVar2[2] && (piVar2[3] == 0x11))))
          goto LAB_802c684c;
          piVar2 = piVar2 + 4;
          iVar5 = iVar5 + 2;
          iVar16 = iVar16 + -1;
        } while (iVar16 != 0);
        iVar4 = -1;
LAB_802c684c:
        iVar5 = piVar1[iVar4 + 0xbc];
        FUN_802bed24(iVar5);
        *(undefined4 *)(iVar5 + 0x14) = 1;
        piVar2 = &DAT_803486e8;
        iVar5 = 0;
        iVar16 = 0x25;
        do {
          if (((iVar6 + 0x1f == *piVar2) && (iVar4 = iVar5, piVar2[1] == 0x12)) ||
             ((iVar4 = iVar5 + 1, iVar6 + 0x1f == piVar2[2] && (piVar2[3] == 0x12))))
          goto LAB_802c68c4;
          piVar2 = piVar2 + 4;
          iVar5 = iVar5 + 2;
          iVar16 = iVar16 + -1;
        } while (iVar16 != 0);
        iVar4 = -1;
LAB_802c68c4:
        iVar5 = piVar1[iVar4 + 0xbc];
        FUN_802bed24(iVar5);
        *(undefined4 *)(iVar5 + 0x14) = 1;
        iVar5 = 0;
        ppuVar7 = ppuVar8;
        do {
          iVar16 = (**(code **)(**(int **)(piVar1[0x8e] + 0x10) + 0x3c))
                             (*(int **)(piVar1[0x8e] + 0x10),*ppuVar7,1);
          iVar5 = iVar5 + 1;
          ppuVar7 = ppuVar7 + 1;
          *(byte *)(iVar16 + 0xcf) = *(byte *)(iVar16 + 0xcf) & 0xfe;
        } while (iVar5 < 4);
        if (*(int *)(piVar1[1] + 0x20) == 0) {
          piVar2 = *(int **)(*(int *)(iVar14 + 0x23c) + 0x10);
          iVar5 = (**(code **)(*piVar2 + 0x3c))(piVar2,PTR_s_N_Trans_80398de8,1);
          *(byte *)(iVar5 + 0xcf) = *(byte *)(iVar5 + 0xcf) & 0xfe;
        }
        *(undefined4 *)(iVar14 + 0x58) = 0;
        *(undefined1 *)((int)piVar1 + iVar6 + 0x80) = 0;
        FUN_802c0c10(*(int *)(iVar14 + 0x2ac));
        FUN_802c0bfc(*(int *)(iVar14 + 0x2ac));
        FUN_802c0c34();
      }
      if (iVar6 < 0) {
        iVar5 = 0;
        do {
          param_2 = (double)DAT_80348978;
          (**(code **)(*(int *)piVar1[0x94] + 0x30))((int *)piVar1[0x94],iVar5,0,0,0,0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < 8);
      }
      else {
        param_2 = (double)DAT_80348978;
        (**(code **)(*(int *)piVar1[0x94] + 0x30))((int *)piVar1[0x94],iVar6,0,0,0,0);
      }
    }
    else {
      cVar3 = *(char *)(iVar5 + 0x5d);
      if (cVar3 == -1) {
        FUN_802c0c10(*(int *)(iVar14 + 0x2ac));
        if (*(int *)(piVar1[1] + 0x20) == 0) {
          piVar2 = *(int **)(*(int *)(iVar14 + 0x23c) + 0x10);
          iVar5 = (**(code **)(*piVar2 + 0x3c))(piVar2,PTR_s_N_Trans_80398de8,1);
          *(byte *)(iVar5 + 0xcf) = *(byte *)(iVar5 + 0xcf) & 0xfe;
        }
      }
      else {
        iVar16 = (int)(dVar18 + (double)(float)(dVar22 / (double)*(float *)(*(int *)(DAT_80547490 +
                                                                                    4) + 0x30)));
        local_a0 = (longlong)iVar16;
        if (iVar16 < *(int *)(iVar14 + 0x58)) {
          if ((cVar3 == '\0') || (cVar3 == -7)) {
            if ((piVar15[3] == 2) || (*(char *)(iVar5 + 0x5c) == '\x02')) {
              iVar5 = 1;
            }
            else if (*(char *)(iVar5 + 0x5e) < '\x01') {
              iVar5 = 0;
            }
            else {
              iVar5 = 1;
            }
            FUN_802c0a78(*(int *)(iVar14 + 0x2ac),piVar13,iVar5);
            if (*(int *)(piVar1[1] + 0x20) == 0) {
              piVar2 = *(int **)(*(int *)(iVar14 + 0x23c) + 0x10);
              iVar5 = (**(code **)(*piVar2 + 0x3c))(piVar2,PTR_s_N_Trans_80398de8,1);
              *(byte *)(iVar5 + 0xcf) = *(byte *)(iVar5 + 0xcf) & 0xfe | 1;
            }
          }
        }
        else {
          *(int *)(iVar14 + 0x58) = *(int *)(iVar14 + 0x58) + 1;
        }
        if ((((piVar15[3] != 2) && (*(char *)(*piVar15 + 0x5c) != '\x02')) &&
            (*(char *)(*piVar15 + 0x5e) < '\x01')) &&
           ((iVar5 = ProbeControllerType(iVar6,auStack_f8), *(char *)(*piVar15 + 0x5d) != -2 &&
            (iVar5 != -2)))) {
          FUN_802c0c10(*(int *)(iVar14 + 0x2ac));
        }
      }
      if (*(char *)((int)piVar1 + iVar6 + 0x80) == '\0') {
        piVar1[0x22] = iVar6;
        *(undefined1 *)((int)piVar1 + iVar6 + 0x80) = 1;
        FUN_802c102c(*(int **)(iVar14 + 0x2ac),piVar12);
        piVar2 = &DAT_803486e8;
        iVar5 = 0;
        iVar16 = 0x25;
        do {
          if (((iVar6 + 0x1f == *piVar2) && (iVar4 = iVar5, piVar2[1] == 0x11)) ||
             ((iVar4 = iVar5 + 1, iVar6 + 0x1f == piVar2[2] && (piVar2[3] == 0x11))))
          goto LAB_802c6438;
          piVar2 = piVar2 + 4;
          iVar5 = iVar5 + 2;
          iVar16 = iVar16 + -1;
        } while (iVar16 != 0);
        iVar4 = -1;
LAB_802c6438:
        iVar5 = piVar1[iVar4 + 0xbc];
        FUN_802bed24(iVar5);
        *(undefined4 *)(iVar5 + 0x14) = 1;
        piVar2 = &DAT_803486e8;
        iVar5 = 0;
        iVar16 = 0x25;
        do {
          if (((iVar6 + 0x1f == *piVar2) && (iVar4 = iVar5, piVar2[1] == 0x12)) ||
             ((iVar4 = iVar5 + 1, iVar6 + 0x1f == piVar2[2] && (piVar2[3] == 0x12))))
          goto LAB_802c64b0;
          piVar2 = piVar2 + 4;
          iVar5 = iVar5 + 2;
          iVar16 = iVar16 + -1;
        } while (iVar16 != 0);
        iVar4 = -1;
LAB_802c64b0:
        piVar2 = &DAT_803486e8;
        iVar5 = 0;
        *(undefined4 *)(piVar1[iVar4 + 0xbc] + 0x14) = 0;
        iVar16 = 0x25;
        do {
          if (((iVar6 + 0x1f == *piVar2) && (iVar4 = iVar5, piVar2[1] == 0xf)) ||
             ((iVar4 = iVar5 + 1, iVar6 + 0x1f == piVar2[2] && (piVar2[3] == 0xf))))
          goto LAB_802c6520;
          piVar2 = piVar2 + 4;
          iVar5 = iVar5 + 2;
          iVar16 = iVar16 + -1;
        } while (iVar16 != 0);
        iVar4 = -1;
LAB_802c6520:
        iVar5 = piVar1[iVar4 + 0xbc];
        uVar23 = FUN_802bed24(iVar5);
        *(undefined4 *)(iVar5 + 0x14) = 1;
        iVar5 = 0;
        if (*(code **)(piVar1[1] + 0x14) != (code *)0x0) {
          iVar5 = (**(code **)(piVar1[1] + 0x14))(5,iVar6 + 0x11);
          uVar23 = extraout_f1;
        }
        if (iVar5 == 0) {
          FUN_802c1e5c(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar6 + 0x11);
        }
        FUN_802c0c24(*(int **)(iVar14 + 0x2ac));
        FUN_802c0f98(*(int **)(iVar14 + 0x2ac));
        FUN_80226e98((int)piVar11,*(undefined4 *)(iVar14 + 0x2ac));
        FUN_80226a70(piVar11);
        FUN_8022697c(piVar11,0x802c0000,0,(DAT_800000f8 / 4000) * 300,FUN_802c6014);
        FUN_80226e98((int)piVar9,uVar10 | iVar6 + 2U);
        FUN_80226a70(piVar9);
        FUN_8022697c(piVar9,0x802c0000,0,(DAT_800000f8 / 4000) * 400,FUN_802c5f30);
      }
      iVar5 = *piVar15;
      if ((*(char *)(iVar5 + 0x5d) == '\0') || (*(char *)(iVar5 + 0x5d) == -7)) {
        if ((piVar15[3] == 2) && (*(char *)(iVar5 + 0x5c) == '\x02')) {
          local_b8 = (float)dVar21;
          local_b4 = (float)dVar21;
          local_b0 = (float)dVar19;
          local_a4 = (float)dVar19;
        }
        else {
          local_e4 = *(float *)(iVar5 + 0x38);
          local_e8 = *(float *)(iVar5 + 0x34);
          param_2 = (double)local_e8;
          dVar17 = FUN_802d5af4(-(double)local_e4,param_2);
          local_bc = (float)(dVar20 * dVar17);
          local_c4 = (float)dVar21;
          local_c0 = (float)dVar21;
          local_a4 = local_bc;
        }
        local_a8 = (float)dVar21;
        local_ac = (float)dVar21;
        if (*(int *)(piVar1[1] + 0x20) == 0) {
          piVar2 = *(int **)(*(int *)(iVar14 + 0x23c) + 0x10);
          iVar5 = (**(code **)(*piVar2 + 0x3c))(piVar2,PTR_s_N_Rot_80398df4,1);
          *(float *)(iVar5 + 0x38) = local_ac;
          *(float *)(iVar5 + 0x3c) = local_a8;
          *(float *)(iVar5 + 0x40) = local_a4;
          piVar2 = *(int **)(*(int *)(iVar14 + 0x23c) + 0x10);
          iVar5 = (**(code **)(*piVar2 + 0x3c))(piVar2,PTR_s_N_SRot_80398e00,1);
          *(float *)(iVar5 + 0x38) = local_ac;
          *(float *)(iVar5 + 0x3c) = local_a8;
          *(float *)(iVar5 + 0x40) = local_a4;
        }
        if (100 < piVar1[0x1f]) {
          FUN_802c102c(*(int **)(iVar14 + 0x2ac),piVar12);
        }
        FUN_802c6a84(piVar1,iVar6);
        if (*(int *)(piVar1[1] + 0x20) == 0) {
          iVar5 = FUN_802c0f94();
          FUN_802cd174(afStack_e0,piVar1[0x8e]);
          piVar2 = *(int **)(*(int *)(iVar14 + 0x23c) + 0x10);
          local_f0 = *(float *)(iVar5 + 8) * local_d8;
          param_2 = (double)local_f0;
          local_ec = *(float *)(iVar5 + 0xc) * local_d4;
          iVar5 = (**(code **)(*piVar2 + 0x3c))(piVar2,PTR_s_N_Trans_80398de8,1);
          *(float *)(iVar5 + 0x2c) = local_f0;
          *(float *)(iVar5 + 0x30) = local_ec;
          local_d0 = local_f0;
          local_cc = local_ec;
          local_c8 = (float)dVar21;
          *(float *)(iVar5 + 0x34) = (float)dVar21;
        }
      }
      cVar3 = FUN_802c10d4(*(int **)(iVar14 + 0x2ac));
      if (cVar3 != '\0') {
        FUN_802c5bd8();
      }
    }
    iVar6 = iVar6 + 1;
    uVar10 = uVar10 + 0x10000;
    piVar9 = piVar9 + 0xc;
    ppuVar8 = ppuVar8 + 4;
    uVar23 = CONCAT44(iVar14 + 4,piVar15 + 4);
    piVar13 = piVar13 + 4;
    piVar12 = piVar12 + 6;
    piVar11 = piVar11 + 0xc;
    if (3 < iVar6) {
      if (piVar1[0x1f] < 0x65) {
        piVar1[0x1f] = piVar1[0x1f] + 1;
      }
      else {
        piVar1[0x1f] = 0;
      }
      FUN_80255a24();
      return;
    }
  } while( true );
}
