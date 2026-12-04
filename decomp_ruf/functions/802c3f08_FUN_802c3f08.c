// ===== 802c3f08 FUN_802c3f08 =====

/* WARNING: Removing unreachable block (ram,0x802c5bb8) */
/* WARNING: Removing unreachable block (ram,0x802c5bb0) */
/* WARNING: Removing unreachable block (ram,0x802c3f20) */
/* WARNING: Removing unreachable block (ram,0x802c3f18) */

void FUN_802c3f08(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  double dVar1;
  float fVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined **ppuVar12;
  int iVar13;
  undefined **ppuVar14;
  char *pcVar15;
  int iVar16;
  double dVar17;
  double extraout_f1;
  double extraout_f1_00;
  double extraout_f1_01;
  double extraout_f1_02;
  double extraout_f1_03;
  double extraout_f1_04;
  undefined8 extraout_f1_05;
  undefined8 uVar18;
  double in_f30;
  double dVar19;
  double in_f31;
  double dVar20;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar21;
  uint auStack_68 [2];
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint uStack_54;
  longlong local_50;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar21 = FUN_80255a04();
  piVar4 = (int *)((ulonglong)uVar21 >> 0x20);
  local_60 = 0x43300000;
  local_58 = 0x43300000;
  pcVar15 = s_P1_Def_brlyt_80398d90;
  (**(code **)(*(int *)piVar4[0x94] + 0x10))();
  piVar6 = piVar4;
  for (iVar13 = 0; iVar13 < piVar4[4]; iVar13 = iVar13 + 1) {
    FUN_802beef0((int *)piVar6[0xb0]);
    piVar6 = piVar6 + 1;
  }
  iVar13 = 0;
  piVar6 = piVar4;
  do {
    FUN_802beef0((int *)piVar6[0x106]);
    iVar13 = iVar13 + 1;
    piVar6 = piVar6 + 1;
  } while (iVar13 < 0xf);
  iVar13 = 0;
  piVar6 = piVar4;
  do {
    FUN_802beef0((int *)piVar6[0xbc]);
    iVar13 = iVar13 + 1;
    piVar6 = piVar6 + 1;
  } while (iVar13 < 0x4a);
  dVar19 = (double)DAT_80348960;
  dVar20 = (double)DAT_803489a0;
  iVar13 = 0;
  piVar6 = piVar4;
  do {
    dVar17 = (double)(float)piVar6[0x84];
    if (dVar17 <= dVar19) {
      dVar17 = (double)(float)piVar6[0x88];
      if ((dVar19 < dVar17) &&
         (fVar2 = (float)(dVar17 - (double)*(float *)(piVar4[1] + 0x30)), piVar6[0x88] = (int)fVar2,
         (double)fVar2 <= dVar19)) {
        piVar6[0x88] = (int)(float)dVar19;
      }
    }
    else if ((*(char *)((int)piVar4 + iVar13 + 0x80) == '\0') ||
            (*(char *)(piVar6[0xab] + 0x1c) == '\0')) {
      piVar6[0x84] = (int)(float)dVar19;
      piVar6[0x88] = (int)(float)dVar19;
      if (*(char *)((int *)piVar6[0xab] + 7) != '\0') {
        dVar17 = (double)FUN_802c0ffc((int *)piVar6[0xab]);
      }
    }
    else {
      fVar2 = (float)(dVar17 - (double)*(float *)(piVar4[1] + 0x30));
      piVar6[0x84] = (int)fVar2;
      if (((double)fVar2 <= dVar19) || (piVar4[5] == 0x11)) {
        dVar17 = (double)FUN_802c0ffc((int *)piVar6[0xab]);
        piVar6[0x84] = (int)(float)dVar19;
        piVar6[0x88] = (int)(float)dVar20;
      }
    }
    dVar1 = DAT_80348990;
    iVar13 = iVar13 + 1;
    piVar6 = piVar6 + 1;
  } while (iVar13 < 4);
  switch(piVar4[5]) {
  case 0:
    if (*(int *)(piVar4[1] + 0x18) == 0) {
      piVar6 = &DAT_803486e8;
      iVar13 = 0;
      iVar10 = 0x25;
      do {
        if (((*piVar6 == 0) && (iVar16 = iVar13, piVar6[1] == 0)) ||
           ((iVar16 = iVar13 + 1, piVar6[2] == 0 && (piVar6[3] == 0)))) goto LAB_802c41f0;
        piVar6 = piVar6 + 4;
        iVar13 = iVar13 + 2;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      iVar16 = -1;
LAB_802c41f0:
      piVar4[6] = iVar16;
      iVar13 = (**(code **)(**(int **)(piVar4[0x8e] + 0x10) + 0x3c))
                         (*(int **)(piVar4[0x8e] + 0x10),s_back_00_803998d0,1);
      *(byte *)(iVar13 + 0xcf) = *(byte *)(iVar13 + 0xcf) & 0xfe | 1;
      iVar13 = (**(code **)(**(int **)(piVar4[0x8e] + 0x10) + 0x3c))
                         (*(int **)(piVar4[0x8e] + 0x10),s_back_02_803998d8,1);
      *(byte *)(iVar13 + 0xcf) = *(byte *)(iVar13 + 0xcf) & 0xfe;
    }
    else {
      piVar6 = &DAT_803486e8;
      iVar13 = 0;
      iVar10 = 0x25;
      do {
        if (((*piVar6 == 2) && (iVar16 = iVar13, piVar6[1] == 0)) ||
           ((iVar16 = iVar13 + 1, piVar6[2] == 2 && (piVar6[3] == 0)))) goto LAB_802c4130;
        piVar6 = piVar6 + 4;
        iVar13 = iVar13 + 2;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      iVar16 = -1;
LAB_802c4130:
      piVar4[6] = iVar16;
      iVar13 = (**(code **)(**(int **)(piVar4[0x8e] + 0x10) + 0x3c))
                         (*(int **)(piVar4[0x8e] + 0x10),s_back_00_803998d0,1);
      *(byte *)(iVar13 + 0xcf) = *(byte *)(iVar13 + 0xcf) & 0xfe;
      iVar13 = (**(code **)(**(int **)(piVar4[0x8e] + 0x10) + 0x3c))
                         (*(int **)(piVar4[0x8e] + 0x10),s_back_02_803998d8,1);
      *(byte *)(iVar13 + 0xcf) = *(byte *)(iVar13 + 0xcf) & 0xfe | 1;
    }
    iVar13 = piVar4[piVar4[6] + 0xbc];
    dVar17 = (double)FUN_802bed24(iVar13);
    *(undefined4 *)(iVar13 + 0x14) = 1;
    if ((int)uVar21 != 0) {
      piVar4[5] = 1;
      dVar17 = (double)FUN_802c3ca0();
    }
    break;
  case 1:
    if (*(int *)(piVar4[piVar4[6] + 0xbc] + 0x14) != 1) {
      FUN_802c3970();
      uVar5 = FUN_8027a840();
      *(byte *)(piVar4 + 0x23) = (byte)((-uVar5 | uVar5) >> 0x1f);
      if ((int)(-uVar5 | uVar5) < 0) {
        piVar6 = &DAT_803486e8;
        iVar13 = 0;
        iVar10 = 0x25;
        do {
          if (((*piVar6 == 0xd) && (iVar16 = iVar13, piVar6[1] == 6)) ||
             ((iVar16 = iVar13 + 1, piVar6[2] == 0xd && (piVar6[3] == 6)))) goto LAB_802c4324;
          piVar6 = piVar6 + 4;
          iVar13 = iVar13 + 2;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        iVar16 = -1;
LAB_802c4324:
        iVar13 = piVar4[iVar16 + 0xbc];
        FUN_802bed24(iVar13);
        *(undefined4 *)(iVar13 + 0x14) = 1;
        piVar6 = &DAT_803486e8;
        iVar13 = 0;
        iVar10 = 0x25;
        do {
          if (((*piVar6 == 0xe) && (iVar16 = iVar13, piVar6[1] == 8)) ||
             ((iVar16 = iVar13 + 1, piVar6[2] == 0xe && (piVar6[3] == 8)))) goto LAB_802c439c;
          piVar6 = piVar6 + 4;
          iVar13 = iVar13 + 2;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        iVar16 = -1;
LAB_802c439c:
        iVar13 = piVar4[iVar16 + 0xbc];
        FUN_802bed24(iVar13);
        *(undefined4 *)(iVar13 + 0x14) = 1;
      }
      else {
        piVar6 = &DAT_803486e8;
        iVar13 = 0;
        iVar10 = 0x25;
        do {
          if (((*piVar6 == 0xd) && (iVar16 = iVar13, piVar6[1] == 8)) ||
             ((iVar16 = iVar13 + 1, piVar6[2] == 0xd && (piVar6[3] == 8)))) goto LAB_802c4418;
          piVar6 = piVar6 + 4;
          iVar13 = iVar13 + 2;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        iVar16 = -1;
LAB_802c4418:
        iVar13 = piVar4[iVar16 + 0xbc];
        FUN_802bed24(iVar13);
        *(undefined4 *)(iVar13 + 0x14) = 1;
        piVar6 = &DAT_803486e8;
        iVar13 = 0;
        iVar10 = 0x25;
        do {
          if (((*piVar6 == 0xe) && (iVar16 = iVar13, piVar6[1] == 6)) ||
             ((iVar16 = iVar13 + 1, piVar6[2] == 0xe && (piVar6[3] == 6)))) goto LAB_802c4490;
          piVar6 = piVar6 + 4;
          iVar13 = iVar13 + 2;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        iVar16 = -1;
LAB_802c4490:
        iVar13 = piVar4[iVar16 + 0xbc];
        FUN_802bed24(iVar13);
        *(undefined4 *)(iVar13 + 0x14) = 1;
      }
      dVar17 = (double)FUN_802c3b70((int)piVar4);
      iVar13 = 0;
      if (*(code **)(piVar4[1] + 0x14) != (code *)0x0) {
        iVar13 = (**(code **)(piVar4[1] + 0x14))(5,0);
        dVar17 = extraout_f1;
      }
      if (iVar13 == 0) {
        dVar17 = (double)FUN_802c1e5c(dVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                      ,0);
      }
      piVar4[5] = 2;
    }
    break;
  case 3:
    if ((*(int *)(piVar4[piVar4[6] + 0xbc] + 0x14) != 1) && (piVar4[6] != 5)) {
      ppuVar12 = &PTR_s_btryPwr_00_0_80399880;
      iVar13 = 0;
      do {
        iVar10 = 0;
        ppuVar14 = ppuVar12;
        do {
          iVar16 = (**(code **)(**(int **)(piVar4[0x8e] + 0x10) + 0x3c))
                             (*(int **)(piVar4[0x8e] + 0x10),*ppuVar14,1);
          iVar10 = iVar10 + 1;
          ppuVar14 = ppuVar14 + 1;
          *(byte *)(iVar16 + 0xcf) = *(byte *)(iVar16 + 0xcf) & 0xfe;
        } while (iVar10 < 4);
        iVar13 = iVar13 + 1;
        ppuVar12 = ppuVar12 + 4;
      } while (iVar13 < 4);
      piVar4[6] = 5;
      iVar13 = piVar4[0x10b];
      dVar17 = (double)FUN_802bed24(iVar13);
      *(undefined4 *)(iVar13 + 0x14) = 1;
    }
    iVar13 = piVar4[0x8c];
    piVar4[0x8c] = iVar13 + -1;
    if (iVar13 + -1 < 1) {
      iVar13 = 0;
      do {
        FUN_8027a0b0(iVar13);
        iVar13 = iVar13 + 1;
      } while (iVar13 < 4);
      piVar4[5] = 4;
      dVar17 = (double)DAT_803489a4;
      iVar13 = (int)(dVar17 / (double)*(float *)(*(int *)(DAT_80547490 + 4) + 0x30));
      local_50 = (longlong)iVar13;
      piVar4[0x8d] = iVar13;
    }
    break;
  case 4:
    if (*(int *)(piVar4[piVar4[6] + 0xbc] + 0x14) != 1) {
      if (0 < piVar4[0x8d]) {
        iVar13 = 0;
        do {
          iVar10 = ProbeControllerType(iVar13,auStack_68);
          if (iVar10 != -1) break;
          iVar13 = iVar13 + 1;
        } while (iVar13 < 4);
        if (iVar13 < 4) {
          piVar4[0x8d] = piVar4[0x8d] + -1;
          break;
        }
        piVar4[0x8d] = 0;
      }
      piVar4[5] = 5;
      piVar4[7] = 0;
      piVar4[0x27] = 0;
      iVar13 = thunk_FUN_80286e0c(&LAB_802c6104);
      piVar4[0x83] = iVar13;
      *(undefined1 *)((int)piVar4 + 0x92) = 0;
      *(undefined1 *)((int)piVar4 + 0x93) = 0;
      *(undefined1 *)(piVar4[0xab] + 0x44) = 1;
      *(undefined1 *)(piVar4[0xac] + 0x44) = 1;
      *(undefined1 *)(piVar4[0xad] + 0x44) = 1;
      *(undefined1 *)(piVar4[0xae] + 0x44) = 1;
      uVar5 = thunk_FUN_80286fb4();
      *(byte *)((int)piVar4 + 0x91) = (byte)((-uVar5 | uVar5) >> 0x1f);
      dVar17 = extraout_f1_00;
      if (-1 < (int)(-uVar5 | uVar5)) {
        FUN_80226a70(piVar4 + 0x17a);
        FUN_80226e98((int)(piVar4 + 0x17a),0);
        dVar17 = (double)FUN_8022697c(piVar4 + 0x17a,0x10624dd3,0,(DAT_800000f8 / 4000) * 100,
                                      FUN_802c6038);
      }
    }
    break;
  case 5:
  case 6:
    if ((*(char *)((int)piVar4 + 0x91) != '\0') && (*(int *)(piVar4[piVar4[6] + 0x106] + 0x14) != 1)
       ) {
      if (piVar4[7] == 0) {
        iVar13 = 0;
        do {
          piVar6 = &DAT_803486e8;
          iVar10 = 0;
          iVar16 = 0x25;
          do {
            if (((iVar13 + 6 == *piVar6) && (iVar11 = iVar10, piVar6[1] == 7)) ||
               ((iVar11 = iVar10 + 1, iVar13 + 6 == piVar6[2] && (piVar6[3] == 7))))
            goto LAB_802c47a8;
            piVar6 = piVar6 + 4;
            iVar10 = iVar10 + 2;
            iVar16 = iVar16 + -1;
          } while (iVar16 != 0);
          iVar11 = -1;
LAB_802c47a8:
          iVar10 = piVar4[iVar11 + 0xbc];
          FUN_802bed24(iVar10);
          iVar13 = iVar13 + 1;
          *(undefined4 *)(iVar10 + 0x14) = 1;
        } while (iVar13 < 5);
        FUN_802ca110();
        *(undefined4 *)(piVar4[0x114] + 0x18) = 2;
        iVar13 = piVar4[0x114];
        dVar17 = (double)FUN_802bed24(iVar13);
        *(undefined4 *)(iVar13 + 0x14) = 1;
      }
      uVar5 = 0;
      if ((((*(char *)(piVar4 + 0x20) != '\0') && (uVar5 = 1, *(char *)((int)piVar4 + 0x81) != '\0')
           ) && (uVar5 = 2, *(char *)((int)piVar4 + 0x82) != '\0')) &&
         (uVar5 = 3, *(char *)((int)piVar4 + 0x83) != '\0')) {
        uVar5 = 4;
      }
      if (3 < uVar5) {
        *(undefined1 *)((int)piVar4 + 0x93) = 1;
      }
      if (*(char *)((int)piVar4 + 0x93) == '\0') {
        iVar13 = piVar4[7];
        piVar4[7] = iVar13 + 1;
        if (piVar4[0x187] < iVar13 + 1) {
          piVar4[5] = 7;
          iVar13 = thunk_FUN_80287094();
          if (iVar13 == 0) {
            FUN_80226a70(piVar4 + 0x17a);
            FUN_80226e98((int)(piVar4 + 0x17a),1);
            dVar17 = (double)FUN_8022697c(piVar4 + 0x17a,0x10624dd3,0,(DAT_800000f8 / 4000) * 100,
                                          FUN_802c6038);
          }
          *(undefined1 *)((int)piVar4 + 0x92) = 1;
        }
      }
      else if (piVar4[5] == 6) {
        iVar13 = piVar4[7];
        piVar4[7] = iVar13 + 1;
        if (piVar4[0x187] < iVar13 + 1) {
          piVar4[5] = 7;
          iVar13 = thunk_FUN_80287094();
          if (iVar13 == 0) {
            FUN_80226a70(piVar4 + 0x17a);
            FUN_80226e98((int)(piVar4 + 0x17a),1);
            dVar17 = (double)FUN_8022697c(piVar4 + 0x17a,0x10624dd3,0,(DAT_800000f8 / 4000) * 100,
                                          FUN_802c6038);
          }
          *(undefined1 *)((int)piVar4 + 0x92) = 1;
        }
      }
      else {
        iVar13 = FUN_802c0f84((int *)piVar4[piVar4[0x22] + 0xab]);
        dVar17 = extraout_f1_01;
        if ((iVar13 == 0) ||
           (iVar13 = FUN_802c0cdc((int *)piVar4[piVar4[0x22] + 0xab],5), iVar13 != 0)) {
          piVar4[5] = 6;
          piVar4[7] = piVar4[0x188];
        }
        iVar13 = piVar4[0x27];
        piVar4[0x27] = iVar13 + 1;
        if (piVar4[0x188] < iVar13 + 1) {
          piVar4[7] = piVar4[0x188];
          piVar4[5] = 6;
        }
      }
    }
    break;
  case 7:
    if (*(char *)((int)piVar4 + 0x92) != '\0') {
      thunk_FUN_80286e0c(piVar4[0x83]);
      FUN_802c1380(piVar4[0xaf]);
      iVar13 = 0;
      do {
        param_2 = (double)DAT_80348978;
        (**(code **)(*(int *)piVar4[0x94] + 0x30))((int *)piVar4[0x94],iVar13,0,0,0,0);
        iVar13 = iVar13 + 1;
      } while (iVar13 < 8);
      piVar4[6] = 6;
      iVar13 = piVar4[0x10c];
      dVar17 = (double)FUN_802bed24(iVar13);
      *(undefined4 *)(iVar13 + 0x14) = 1;
      iVar13 = 0;
      piVar4[5] = 8;
      *(undefined4 *)(piVar4[0x114] + 0x18) = 0;
      if (*(code **)(piVar4[1] + 0x14) != (code *)0x0) {
        iVar13 = (**(code **)(piVar4[1] + 0x14))(5,0x15);
        dVar17 = extraout_f1_02;
      }
      if (iVar13 == 0) {
        dVar17 = (double)FUN_802c1e5c(dVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                      ,0x15);
      }
    }
    break;
  case 8:
    iVar13 = piVar4[6];
    if (*(int *)(piVar4[iVar13 + 0x106] + 0x14) != 1) {
      if (iVar13 == 0xd) {
        piVar6 = &DAT_803486e8;
        iVar13 = 0;
        iVar10 = 0x25;
        do {
          if (((*piVar6 == 0x11) && (iVar16 = iVar13, piVar6[1] == 0xc)) ||
             ((iVar16 = iVar13 + 1, piVar6[2] == 0x11 && (piVar6[3] == 0xc)))) goto LAB_802c4b18;
          piVar6 = piVar6 + 4;
          iVar13 = iVar13 + 2;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        iVar16 = -1;
LAB_802c4b18:
        iVar13 = piVar4[iVar16 + 0xbc];
        FUN_802bed24(iVar13);
        *(undefined4 *)(iVar13 + 0x14) = 1;
        piVar6 = &DAT_803486e8;
        iVar13 = 0;
        iVar10 = 0x25;
        do {
          if (((*piVar6 == 0x12) && (iVar16 = iVar13, piVar6[1] == 0xc)) ||
             ((iVar16 = iVar13 + 1, piVar6[2] == 0x12 && (piVar6[3] == 0xc)))) goto LAB_802c4b90;
          piVar6 = piVar6 + 4;
          iVar13 = iVar13 + 2;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        iVar16 = -1;
LAB_802c4b90:
        iVar13 = piVar4[iVar16 + 0xbc];
        FUN_802bed24(iVar13);
        *(undefined4 *)(iVar13 + 0x14) = 1;
        iVar13 = (**(code **)(**(int **)(piVar4[0x8e] + 0x10) + 0x3c))
                           (*(int **)(piVar4[0x8e] + 0x10),PTR_s_T_Dialog_8039977c,1);
        *(byte *)(iVar13 + 0xcf) = *(byte *)(iVar13 + 0xcf) & 0xfe;
        dVar17 = extraout_f1_03;
      }
      else if (iVar13 == 6) {
        iVar13 = (**(code **)(**(int **)(piVar4[0x8e] + 0x10) + 0x3c))
                           (*(int **)(piVar4[0x8e] + 0x10),PTR_s_T_msg_00_80399774,1);
        *(byte *)(iVar13 + 0xcf) = *(byte *)(iVar13 + 0xcf) & 0xfe;
        iVar13 = (**(code **)(**(int **)(piVar4[0x8e] + 0x10) + 0x3c))
                           (*(int **)(piVar4[0x8e] + 0x10),PTR_s_T_msg_01_80399778,1);
        *(byte *)(iVar13 + 0xcf) = *(byte *)(iVar13 + 0xcf) & 0xfe;
        dVar17 = extraout_f1_04;
      }
      piVar4[5] = 2;
    }
    break;
  case 9:
    if (*(int *)(piVar4[piVar4[6] + 0xbc] + 0x14) != 1) {
      if (*(char *)(piVar4 + 0x23) != '\0') {
        iVar13 = 0;
        piVar6 = piVar4;
        do {
          dVar17 = (double)FUN_802c0ffc((int *)piVar6[0xab]);
          iVar13 = iVar13 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar13 < 4);
      }
      piVar4[5] = 2;
    }
    break;
  case 10:
    if (*(int *)(piVar4[piVar4[6] + 0x106] + 0x14) != 1) {
      piVar4[0x1b] = 0;
      piVar4[0x1c] = 0;
      piVar4[0x1d] = 0;
      piVar4[0x1e] = 0;
      if (*piVar4 == 1) {
        piVar4[6] = 10;
        iVar10 = piVar4[0x110];
        uVar18 = FUN_802bed24(iVar10);
        iVar13 = 0;
        *(undefined4 *)(iVar10 + 0x14) = 1;
        piVar4[6] = 1;
        if (*(code **)(piVar4[1] + 0x14) != (code *)0x0) {
          iVar13 = (**(code **)(piVar4[1] + 0x14))(5,7);
          uVar18 = extraout_f1_05;
        }
        if (iVar13 == 0) {
          FUN_802c1e5c(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,7);
        }
        piVar4[5] = 8;
      }
      else {
        iVar13 = 2;
        ppuVar12 = &PTR_s_B_optnBtn_00_80399730;
        do {
          iVar10 = (**(code **)(**(int **)(piVar4[0x8e] + 0x10) + 0x3c))
                             (*(int **)(piVar4[0x8e] + 0x10),*ppuVar12,1);
          iVar13 = iVar13 + 1;
          ppuVar12 = ppuVar12 + 1;
          *(byte *)(iVar10 + 0xcf) = *(byte *)(iVar10 + 0xcf) & 0xfe;
        } while (iVar13 < 7);
        piVar4[5] = 2;
      }
      dVar17 = (double)FUN_802c731c(piVar4);
    }
    break;
  case 0xb:
    if (*(int *)(piVar4[piVar4[6] + 0xb0] + 0x14) != 1) {
      piVar4[6] = 7;
      iVar13 = piVar4[0x10d];
      dVar17 = (double)FUN_802bed24(iVar13);
      *(undefined4 *)(iVar13 + 0x14) = 1;
      piVar4[5] = 0xc;
    }
    break;
  case 0xc:
    if (*(int *)(piVar4[piVar4[6] + 0x106] + 0x14) != 1) {
      FUN_802c731c(piVar4);
      dVar17 = (double)FUN_802ca110();
      piVar4[5] = 2;
    }
    break;
  case 0xd:
    if (*(int *)(piVar4[piVar4[6] + 0xbc] + 0x14) != 1) {
      if (piVar4[0x2e] < 0) {
        FUN_802c731c(piVar4);
        piVar4[6] = 0xd;
        iVar13 = piVar4[0x113];
        FUN_802bed24(iVar13);
        *(undefined4 *)(iVar13 + 0x14) = 1;
        piVar4[5] = 8;
      }
      else {
        uStack_5c = piVar4[0x116] ^ 0x80000000;
        piVar4[0x117] = 1;
        dVar1 = (double)(CONCAT44(local_60,piVar4[0x116]) ^ 0x80000000) - dVar1;
        piVar4[5] = 0x13;
        piVar4[0x1e7] = (int)(float)dVar1;
        if ((piVar4[0x2e] != 3) && (*(code **)(piVar4[1] + 0x14) != (code *)0x0)) {
          iVar13 = (int)dVar1;
          local_50 = (longlong)iVar13;
          (**(code **)(piVar4[1] + 0x14))(3,iVar13);
        }
      }
      iVar13 = 0;
      do {
        param_2 = (double)DAT_80348978;
        dVar17 = (double)(**(code **)(*(int *)piVar4[0x94] + 0x30))
                                   ((int *)piVar4[0x94],iVar13,0,0,0,0);
        iVar13 = iVar13 + 1;
      } while (iVar13 < 8);
    }
    break;
  case 0xe:
    if (*(int *)(piVar4[piVar4[6] + 0x106] + 0x14) != 1) {
      iVar13 = (**(code **)(**(int **)(piVar4[0x8e] + 0x10) + 0x3c))
                         (*(int **)(piVar4[0x8e] + 0x10),PTR_s_T_Dialog_8039977c,1);
      *(byte *)(iVar13 + 0xcf) = *(byte *)(iVar13 + 0xcf) & 0xfe;
      if (*(int *)(piVar4[1] + 0x18) == 0) {
        piVar6 = &DAT_803486e8;
        iVar13 = 0;
        iVar10 = 0x25;
        do {
          if (((*piVar6 == 1) && (iVar16 = iVar13, piVar6[1] == 1)) ||
             ((iVar16 = iVar13 + 1, piVar6[2] == 1 && (piVar6[3] == 1)))) goto LAB_802c5030;
          piVar6 = piVar6 + 4;
          iVar13 = iVar13 + 2;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        iVar16 = -1;
LAB_802c5030:
        piVar4[6] = iVar16;
      }
      else {
        piVar6 = &DAT_803486e8;
        iVar13 = 0;
        iVar10 = 0x25;
        do {
          if (((*piVar6 == 3) && (iVar16 = iVar13, piVar6[1] == 1)) ||
             ((iVar16 = iVar13 + 1, piVar6[2] == 3 && (piVar6[3] == 1)))) goto LAB_802c4fcc;
          piVar6 = piVar6 + 4;
          iVar13 = iVar13 + 2;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        iVar16 = -1;
LAB_802c4fcc:
        piVar4[6] = iVar16;
      }
      iVar13 = piVar4[piVar4[6] + 0xbc];
      dVar17 = (double)FUN_802bed24(iVar13);
      *(undefined4 *)(iVar13 + 0x14) = 1;
      piVar4[5] = 0x10;
      fVar2 = *(float *)(piVar4[piVar4[6] + 0xbc] + 4);
      piVar4[0x1e7] = (int)fVar2;
      if (*(code **)(piVar4[1] + 0x14) != (code *)0x0) {
        iVar13 = (int)fVar2;
        local_50 = (longlong)iVar13;
        dVar17 = (double)(**(code **)(piVar4[1] + 0x14))(2,iVar13);
      }
    }
    break;
  case 0xf:
    if (*(int *)(piVar4[piVar4[6] + 0xb0] + 0x14) != 1) {
      uStack_54 = piVar4[0x116] ^ 0x80000000;
      piVar4[0x117] = 1;
      dVar19 = (double)(CONCAT44(local_58,piVar4[0x116]) ^ 0x80000000) - dVar1;
      *(undefined1 *)((int)piVar4 + 0x9a) = 1;
      piVar4[5] = 0x13;
      piVar4[0x1e7] = (int)(float)dVar19;
      dVar17 = dVar1;
      if ((piVar4[0x2e] != 3) && (*(code **)(piVar4[1] + 0x14) != (code *)0x0)) {
        iVar13 = (int)dVar19;
        local_50 = (longlong)iVar13;
        dVar17 = (double)(**(code **)(piVar4[1] + 0x14))(3,iVar13);
      }
    }
    break;
  case 0x10:
    if (*piVar4 < 3) {
      pcVar15 = (char *)piVar4[piVar4[6] + 0xbc];
    }
    if (*(int *)(pcVar15 + 0x14) == 1) {
      dVar19 = (double)(float)((double)(*(float *)(pcVar15 + 4) - *(float *)(pcVar15 + 0xc)) /
                              (double)(float)piVar4[0x1e7]);
      dVar17 = (double)(*(float *)(pcVar15 + 4) - *(float *)(pcVar15 + 0xc));
      if (piVar4[0x2e] != 3) {
        if (*(char *)((int)piVar4 + 0x97) != '\0') {
          local_50 = (longlong)(int)((double)DAT_803489a8 * dVar19);
          FUN_802449ec((short)(int)((double)DAT_803489a8 * dVar19));
        }
        dVar17 = (double)FUN_802c23ec(dVar19);
      }
    }
    else {
      piVar4[5] = 0x11;
      if (piVar4[0x2e] != 3) {
        if (*(char *)((int)piVar4 + 0x97) != '\0') {
          FUN_802449ec(0);
        }
        dVar17 = (double)FUN_802c23ec((double)DAT_80348960);
      }
    }
    break;
  case 0x11:
    piVar4[5] = 0x12;
    if (piVar4[0x2e] != 3) {
      FUN_802c220c();
      if (*(char *)((int)piVar4 + 0x97) != '\0') {
        FUN_8024666c((int)(piVar4 + 0x18d));
        FUN_80243e14(piVar4[0x1e5],piVar4[0x1e6]);
        FUN_80249734(piVar4[0x18b],piVar4[0x18c]);
        FUN_802449ec(*(undefined2 *)(piVar4 + 0x189));
        FUN_802449f4(*(undefined2 *)((int)piVar4 + 0x626));
        FUN_802449fc(*(undefined2 *)(piVar4 + 0x18a));
      }
      *(undefined1 *)((int)piVar4 + 0x97) = 0;
    }
    uStack_5c = piVar4[0x21] ^ 0x80000000;
    uVar5 = (uint)(DAT_803489ac *
                  (float)((double)(CONCAT44(local_60,piVar4[0x21]) ^ 0x80000000) - DAT_80348990));
    local_50 = (longlong)(int)uVar5;
    param_2 = DAT_80348990;
    uVar18 = FUN_8027c6fc(uVar5 & 0xff);
    FUN_8027aa5c(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(undefined *)0x0);
    FUN_802c1380(piVar4[0xaf]);
    FUN_802c15e0((int *)piVar4[0xaf]);
    iVar13 = 0;
    piVar6 = piVar4;
    do {
      FUN_802c0ffc((int *)piVar6[0xab]);
      dVar17 = (double)FUN_802c0a14((int *)piVar6[0xab]);
      iVar13 = iVar13 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar13 < 4);
    if ((piVar4[0x2e] != 3) && (*(code **)(piVar4[1] + 0x14) != (code *)0x0)) {
      dVar17 = (double)(**(code **)(piVar4[1] + 0x14))(4,0);
    }
    iVar13 = 0;
    do {
      piVar6 = &DAT_803486e8;
      iVar10 = 0;
      iVar16 = 0x25;
      do {
        if (((iVar13 + 0x1f == *piVar6) && (iVar11 = iVar10, piVar6[1] == 0x11)) ||
           ((iVar11 = iVar10 + 1, iVar13 + 0x1f == piVar6[2] && (piVar6[3] == 0x11))))
        goto LAB_802c5348;
        piVar6 = piVar6 + 4;
        iVar10 = iVar10 + 2;
        iVar16 = iVar16 + -1;
      } while (iVar16 != 0);
      iVar11 = -1;
LAB_802c5348:
      piVar6 = &DAT_803486e8;
      iVar10 = 0;
      *(undefined4 *)(piVar4[iVar11 + 0xbc] + 0x14) = 0;
      iVar16 = 0x25;
      do {
        if (((iVar13 + 0x1f == *piVar6) && (iVar11 = iVar10, piVar6[1] == 0x12)) ||
           ((iVar11 = iVar10 + 1, iVar13 + 0x1f == piVar6[2] && (piVar6[3] == 0x12))))
        goto LAB_802c53b4;
        piVar6 = piVar6 + 4;
        iVar10 = iVar10 + 2;
        iVar16 = iVar16 + -1;
      } while (iVar16 != 0);
      iVar11 = -1;
LAB_802c53b4:
      piVar6 = &DAT_803486e8;
      iVar10 = 0;
      *(undefined4 *)(piVar4[iVar11 + 0xbc] + 0x14) = 0;
      iVar16 = 0x25;
      do {
        if (((iVar13 + 0x1f == *piVar6) && (iVar11 = iVar10, piVar6[1] == 0xf)) ||
           ((iVar11 = iVar10 + 1, iVar13 + 0x1f == piVar6[2] && (piVar6[3] == 0xf))))
        goto LAB_802c5420;
        piVar6 = piVar6 + 4;
        iVar10 = iVar10 + 2;
        iVar16 = iVar16 + -1;
      } while (iVar16 != 0);
      iVar11 = -1;
LAB_802c5420:
      iVar13 = iVar13 + 1;
      *(undefined4 *)(piVar4[iVar11 + 0xbc] + 0x14) = 0;
    } while (iVar13 < 4);
    *(undefined1 *)(piVar4 + 0x25) = 0;
    break;
  case 0x12:
    piVar4[5] = 2;
    break;
  case 0x13:
    if (*(char *)((int)piVar4 + 0x95) != '\0') {
      dVar17 = (double)FUN_802c3ca0();
      *(undefined1 *)((int)piVar4 + 0x95) = 0;
    }
    if (*(char *)((int)piVar4 + 0x96) != '\0') {
      FUN_802c3970();
      uVar5 = FUN_8027a840();
      *(byte *)(piVar4 + 0x23) = (byte)((-uVar5 | uVar5) >> 0x1f);
      if ((int)(-uVar5 | uVar5) < 0) {
        piVar6 = &DAT_803486e8;
        iVar13 = 0;
        iVar10 = 0x25;
        do {
          if (((*piVar6 == 0xd) && (iVar16 = iVar13, piVar6[1] == 6)) ||
             ((iVar16 = iVar13 + 1, piVar6[2] == 0xd && (piVar6[3] == 6)))) goto LAB_802c54fc;
          piVar6 = piVar6 + 4;
          iVar13 = iVar13 + 2;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        iVar16 = -1;
LAB_802c54fc:
        iVar13 = piVar4[iVar16 + 0xbc];
        FUN_802bed24(iVar13);
        *(undefined4 *)(iVar13 + 0x14) = 1;
        piVar6 = &DAT_803486e8;
        iVar13 = 0;
        iVar10 = 0x25;
        do {
          if (((*piVar6 == 0xe) && (iVar16 = iVar13, piVar6[1] == 8)) ||
             ((iVar16 = iVar13 + 1, piVar6[2] == 0xe && (piVar6[3] == 8)))) goto LAB_802c5574;
          piVar6 = piVar6 + 4;
          iVar13 = iVar13 + 2;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        iVar16 = -1;
LAB_802c5574:
        iVar13 = piVar4[iVar16 + 0xbc];
        dVar17 = (double)FUN_802bed24(iVar13);
        *(undefined4 *)(iVar13 + 0x14) = 1;
      }
      else {
        piVar6 = &DAT_803486e8;
        iVar13 = 0;
        iVar10 = 0x25;
        do {
          if (((*piVar6 == 0xd) && (iVar16 = iVar13, piVar6[1] == 8)) ||
             ((iVar16 = iVar13 + 1, piVar6[2] == 0xd && (piVar6[3] == 8)))) goto LAB_802c55f0;
          piVar6 = piVar6 + 4;
          iVar13 = iVar13 + 2;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        iVar16 = -1;
LAB_802c55f0:
        iVar13 = piVar4[iVar16 + 0xbc];
        FUN_802bed24(iVar13);
        *(undefined4 *)(iVar13 + 0x14) = 1;
        piVar6 = &DAT_803486e8;
        iVar13 = 0;
        iVar10 = 0x25;
        do {
          if (((*piVar6 == 0xe) && (iVar16 = iVar13, piVar6[1] == 6)) ||
             ((iVar16 = iVar13 + 1, piVar6[2] == 0xe && (piVar6[3] == 6)))) goto LAB_802c5668;
          piVar6 = piVar6 + 4;
          iVar13 = iVar13 + 2;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        iVar16 = -1;
LAB_802c5668:
        iVar13 = piVar4[iVar16 + 0xbc];
        dVar17 = (double)FUN_802bed24(iVar13);
        *(undefined4 *)(iVar13 + 0x14) = 1;
      }
      *(undefined1 *)((int)piVar4 + 0x96) = 0;
    }
    if ((piVar4[0x117] == 1) && (piVar4[0x115] == piVar4[0x116])) {
      bVar3 = true;
    }
    else if ((piVar4[0x117] == 2) && (piVar4[0x115] == 0)) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    if (bVar3) {
      if (*(char *)(piVar4 + 0x26) != '\0') {
        if (*(char *)((int)piVar4 + 0x92) == '\0') break;
        thunk_FUN_80286e0c(piVar4[0x83]);
        *(undefined1 *)(piVar4 + 0x26) = 0;
      }
      if (*(char *)((int)piVar4 + 0x99) != '\0') {
        FUN_802bed24(piVar4[0x10b]);
        *(undefined4 *)(piVar4[0x10b] + 0x14) = 0;
        iVar13 = (**(code **)(**(int **)(piVar4[0x8e] + 0x10) + 0x3c))
                           (*(int **)(piVar4[0x8e] + 0x10),PTR_s_T_msg_00_80399774,1);
        *(byte *)(iVar13 + 0xcf) = *(byte *)(iVar13 + 0xcf) & 0xfe;
        iVar13 = (**(code **)(**(int **)(piVar4[0x8e] + 0x10) + 0x3c))
                           (*(int **)(piVar4[0x8e] + 0x10),PTR_s_T_msg_01_80399778,1);
        *(byte *)(iVar13 + 0xcf) = *(byte *)(iVar13 + 0xcf) & 0xfe;
        if (*(int *)(piVar4[0x114] + 0x14) == 1) {
          FUN_802bed24(piVar4[0x114]);
          *(undefined4 *)(piVar4[0x114] + 0x14) = 0;
        }
      }
      piVar4[5] = 0x11;
      iVar13 = 0;
      if ((piVar4[0x186] != 0) || (*(char *)(piVar4 + 0x118) == '\0')) {
        iVar13 = 1;
      }
      FUN_8023f300(iVar13);
      dVar17 = (double)FUN_8023f180();
      if (piVar4[0x2e] != 3) {
        if (*(char *)((int)piVar4 + 0x97) != '\0') {
          FUN_802449ec(0);
        }
        dVar17 = (double)FUN_802c23ec((double)DAT_80348960);
      }
    }
    else {
      uStack_54 = piVar4[0x116] - piVar4[0x115] ^ 0x80000000;
      dVar17 = (double)(float)((double)(CONCAT44(local_58,piVar4[0x116] - piVar4[0x115]) ^
                                       0x80000000) - DAT_80348990);
      dVar19 = (double)(float)(dVar17 / (double)(float)piVar4[0x1e7]);
      param_2 = DAT_80348990;
      if (piVar4[0x2e] != 3) {
        if (*(char *)((int)piVar4 + 0x97) != '\0') {
          local_50 = (longlong)(int)((double)DAT_803489a8 * dVar19);
          FUN_802449ec((short)(int)((double)DAT_803489a8 * dVar19));
        }
        dVar17 = (double)FUN_802c23ec(dVar19);
      }
    }
  }
  iVar13 = piVar4[0x1b];
  if (iVar13 != 0) {
    bVar3 = true;
    if (((piVar4[5] != 2) || (*(int *)(piVar4[0x112] + 0x14) == 1)) ||
       (*(int *)(piVar4[0x109] + 0x14) == 1)) {
      bVar3 = false;
    }
    if (bVar3) {
      if ((iVar13 != 0) && (iVar13 != piVar4[0x1d])) {
        iVar13 = piVar4[iVar13 + 0x106];
        dVar17 = (double)FUN_802bed24(iVar13);
        *(undefined4 *)(iVar13 + 0x14) = 1;
        piVar4[0x1d] = piVar4[0x1b];
      }
      piVar4[0x1b] = 0;
    }
  }
  iVar13 = piVar4[0x1c];
  if (iVar13 != 0) {
    piVar6 = &DAT_803486e8;
    bVar3 = true;
    iVar10 = 0;
    iVar16 = 0x25;
    do {
      if (((*piVar6 == 4) && (iVar11 = iVar10, piVar6[1] == 2)) ||
         ((iVar11 = iVar10 + 1, piVar6[2] == 4 && (piVar6[3] == 2)))) goto LAB_802c594c;
      piVar6 = piVar6 + 4;
      iVar10 = iVar10 + 2;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
    iVar11 = -1;
LAB_802c594c:
    piVar6 = &DAT_803486e8;
    iVar10 = 0;
    iVar16 = 0x25;
    do {
      if (((*piVar6 == 5) && (iVar9 = iVar10, piVar6[1] == 3)) ||
         ((iVar9 = iVar10 + 1, piVar6[2] == 5 && (piVar6[3] == 3)))) goto LAB_802c59a8;
      piVar6 = piVar6 + 4;
      iVar10 = iVar10 + 2;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
    iVar9 = -1;
LAB_802c59a8:
    piVar6 = &DAT_803486e8;
    iVar10 = 0;
    iVar16 = 0x25;
    do {
      if (((*piVar6 == 4) && (iVar8 = iVar10, piVar6[1] == 0x13)) ||
         ((iVar8 = iVar10 + 1, piVar6[2] == 4 && (piVar6[3] == 0x13)))) goto LAB_802c5a04;
      piVar6 = piVar6 + 4;
      iVar10 = iVar10 + 2;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
    iVar8 = -1;
LAB_802c5a04:
    piVar6 = &DAT_803486e8;
    iVar10 = 0;
    iVar16 = 0x25;
    do {
      if (((*piVar6 == 5) && (iVar7 = iVar10, piVar6[1] == 0x14)) ||
         ((iVar7 = iVar10 + 1, piVar6[2] == 5 && (piVar6[3] == 0x14)))) goto LAB_802c5a60;
      piVar6 = piVar6 + 4;
      iVar10 = iVar10 + 2;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
    iVar7 = -1;
LAB_802c5a60:
    if ((((piVar4[5] != 2) || (*(int *)(piVar4[iVar11 + 0xbc] + 0x14) == 1)) ||
        (*(int *)(piVar4[iVar9 + 0xbc] + 0x14) == 1)) ||
       ((*(int *)(piVar4[iVar8 + 0xbc] + 0x14) == 1 || (*(int *)(piVar4[iVar7 + 0xbc] + 0x14) == 1))
       )) {
      bVar3 = false;
    }
    if (bVar3) {
      if ((iVar13 != 0) && (iVar13 != piVar4[0x1e])) {
        iVar13 = piVar4[iVar13 + 0xbc];
        dVar17 = (double)FUN_802bed24(iVar13);
        *(undefined4 *)(iVar13 + 0x14) = 1;
        piVar4[0x1e] = piVar4[0x1c];
      }
      piVar4[0x1c] = 0;
    }
  }
  if ((int)uVar21 != 0) {
    FUN_802c613c(dVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  (**(code **)(*(int *)piVar4[0x8e] + 0x2c))((int *)piVar4[0x8e],0);
  (**(code **)(*(int *)piVar4[0x8e] + 0x24))((int *)piVar4[0x8e],piVar4 + 0x96);
  if (*(int *)(piVar4[1] + 0x20) == 0) {
    iVar13 = 0;
    piVar6 = piVar4;
    do {
      (**(code **)(*(int *)piVar6[0x8f] + 0x24))((int *)piVar6[0x8f],piVar4 + 0x96);
      iVar13 = iVar13 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar13 < 4);
  }
  if (piVar4[0x1a] < 3) {
    piVar4[0x1a] = piVar4[0x1a] + 1;
  }
  FUN_80255a50();
  return;
}
