// ===== 802c8ed4 FUN_802c8ed4 =====

/* WARNING: Removing unreachable block (ram,0x802ca0f0) */
/* WARNING: Removing unreachable block (ram,0x802ca0e8) */
/* WARNING: Removing unreachable block (ram,0x802c8eec) */
/* WARNING: Removing unreachable block (ram,0x802c8ee4) */

void FUN_802c8ed4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  short sVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  ushort uVar11;
  undefined **ppuVar12;
  undefined8 extraout_f1;
  undefined8 uVar13;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  undefined8 extraout_f1_05;
  undefined8 extraout_f1_06;
  undefined8 extraout_f1_07;
  undefined8 extraout_f1_08;
  undefined8 extraout_f1_09;
  undefined8 extraout_f1_10;
  undefined8 extraout_f1_11;
  undefined8 extraout_f1_12;
  undefined8 extraout_f1_13;
  undefined8 extraout_f1_14;
  undefined8 extraout_f1_15;
  undefined8 extraout_f1_16;
  undefined8 extraout_f1_17;
  undefined8 extraout_f1_18;
  undefined8 extraout_f1_19;
  undefined8 extraout_f1_20;
  undefined8 extraout_f1_21;
  double dVar14;
  double dVar15;
  
  piVar4 = (int *)FUN_80255a0c();
  iVar5 = FUN_802ca370();
  if ((piVar4[5] == 2) && (iVar5 != -1)) {
    iVar7 = *piVar4;
    if ((iVar7 == 0) && (iVar5 < piVar4[3])) {
      iVar10 = piVar4[4];
      piVar4[0x2e] = iVar5 + 1;
      piVar9 = &DAT_80348688;
      iVar7 = 0;
      if (0 < iVar10) {
        do {
          if ((iVar5 + 4 == *piVar9) && (piVar9[1] == 1)) goto LAB_802c8f94;
          piVar9 = piVar9 + 2;
          iVar7 = iVar7 + 1;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      iVar7 = -1;
LAB_802c8f94:
      piVar4[6] = iVar7;
      iVar10 = piVar4[iVar7 + 0xb0];
      uVar13 = FUN_802bed24(iVar10);
      iVar7 = 0;
      *(undefined4 *)(iVar10 + 0x14) = 1;
      if (*(code **)(piVar4[1] + 0x14) != (code *)0x0) {
        iVar7 = (**(code **)(piVar4[1] + 0x14))(5,5);
        uVar13 = extraout_f1_00;
      }
      if (iVar7 == 0) {
        FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,5);
      }
      if (piVar4[iVar5 + 0x28] == 0) {
        piVar4[5] = 0xf;
      }
      else {
        piVar4[5] = 0xb;
        *piVar4 = 2;
        piVar9 = (int *)(**(code **)(**(int **)(piVar4[0x8e] + 0x10) + 0x3c))
                                  (*(int **)(piVar4[0x8e] + 0x10),PTR_s_T_Dialog_8039977c,1);
        for (puVar6 = (undefined4 *)(**(code **)(*piVar9 + 0xc))(); puVar6 != (undefined4 *)0x0;
            puVar6 = (undefined4 *)*puVar6) {
          if (puVar6 == &DAT_805474f8) {
            bVar3 = true;
            goto LAB_802c9074;
          }
        }
        bVar3 = false;
LAB_802c9074:
        if (!bVar3) {
          piVar9 = (int *)0x0;
        }
        iVar7 = piVar4[1];
        if ((*(uint *)(iVar7 + 0x24) & iVar5 + 1U) == 0) {
          iVar10 = (iVar5 + 2) * 4;
          uVar11 = 0;
          while (*(short *)(piVar4[iVar5 + 2 + *(int *)(iVar7 + 0x1c) * 6 + 0x2f] + (uint)uVar11 * 2
                           + 2) != 0x22) {
            uVar11 = uVar11 + 1;
          }
        }
        else {
          iVar10 = (iVar5 + 2) * 4;
          uVar11 = 0;
          while ((sVar2 = *(short *)(piVar4[*(int *)(iVar7 + 0x1c) * 6 + iVar5 + 0x31] +
                                    (uint)uVar11 * 2), sVar2 != -0xe1 && (sVar2 != 0x3f))) {
            uVar11 = uVar11 + 1;
          }
        }
        (**(code **)(*piVar9 + 0x70))
                  (piVar9,*(undefined4 *)
                           ((int)piVar4 + iVar10 + *(int *)(iVar7 + 0x1c) * 0x18 + 0xbc),0,
                   uVar11 + 1);
        iVar5 = (**(code **)(**(int **)(piVar4[0x8e] + 0x10) + 0x3c))
                          (*(int **)(piVar4[0x8e] + 0x10),PTR_s_T_Dialog_8039977c,1);
        *(byte *)(iVar5 + 0xcf) = *(byte *)(iVar5 + 0xcf) & 0xfe | 1;
      }
    }
    else {
      switch(iVar5 - piVar4[3]) {
      case 0:
        if (*(int *)(piVar4[0x112] + 0x14) == 1) {
          *(undefined4 *)(piVar4[0x112] + 0x14) = 0;
        }
        if (*(int *)(piVar4[0x109] + 0x14) == 1) {
          *(undefined4 *)(piVar4[0x109] + 0x14) = 0;
        }
        piVar4[0x2e] = 0;
        piVar4[6] = 4;
        iVar5 = piVar4[0x10a];
        uVar13 = FUN_802bed24(iVar5);
        *(undefined4 *)(iVar5 + 0x14) = 1;
        iVar5 = 0;
        piVar4[5] = 0xe;
        if (*(code **)(piVar4[1] + 0x14) != (code *)0x0) {
          iVar5 = (**(code **)(piVar4[1] + 0x14))(5,1);
          uVar13 = extraout_f1_01;
        }
        if (iVar5 == 0) {
          FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1);
        }
        break;
      case 1:
      case 9:
        if (iVar7 == 1) {
          iVar5 = piVar4[0x10a];
          FUN_802bed24(iVar5);
          *(undefined4 *)(iVar5 + 0x14) = 1;
          iVar5 = piVar4[0x111];
          FUN_802bed24(iVar5);
          *(undefined4 *)(iVar5 + 0x14) = 1;
          piVar4[6] = 2;
          iVar5 = piVar4[0x108];
          uVar13 = FUN_802bed24(iVar5);
          *(undefined4 *)(iVar5 + 0x14) = 1;
          piVar4[5] = 10;
          iVar5 = 0;
          *piVar4 = 0;
          if (*(code **)(piVar4[1] + 0x14) != (code *)0x0) {
            iVar5 = (**(code **)(piVar4[1] + 0x14))(5,8);
            uVar13 = extraout_f1_02;
          }
          if (iVar5 == 0) {
            FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,8);
          }
        }
        else if (iVar7 == 0) {
          iVar5 = piVar4[0x107];
          FUN_802bed24(iVar5);
          *(undefined4 *)(iVar5 + 0x14) = 1;
          piVar4[6] = 9;
          iVar5 = piVar4[0x10f];
          FUN_802bed24(iVar5);
          *(undefined4 *)(iVar5 + 0x14) = 1;
          iVar5 = 2;
          piVar4[5] = 10;
          ppuVar12 = &PTR_s_B_optnBtn_00_80399730;
          do {
            iVar7 = (**(code **)(**(int **)(piVar4[0x8e] + 0x10) + 0x3c))
                              (*(int **)(piVar4[0x8e] + 0x10),*ppuVar12,1);
            iVar5 = iVar5 + 1;
            ppuVar12 = ppuVar12 + 1;
            *(byte *)(iVar7 + 0xcf) = *(byte *)(iVar7 + 0xcf) & 0xfe | 1;
          } while (iVar5 < 7);
          *piVar4 = 1;
          iVar5 = 0;
          uVar13 = extraout_f1_03;
          if (*(code **)(piVar4[1] + 0x14) != (code *)0x0) {
            iVar5 = (**(code **)(piVar4[1] + 0x14))(5,5);
            uVar13 = extraout_f1_04;
          }
          if (iVar5 == 0) {
            FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,5);
          }
        }
        break;
      case 2:
        iVar5 = piVar4[0x21];
        if (iVar5 < 1) {
          iVar5 = 0;
          uVar13 = extraout_f1;
          if (*(code **)(piVar4[1] + 0x14) != (code *)0x0) {
            iVar5 = (**(code **)(piVar4[1] + 0x14))(5,0xd);
            uVar13 = extraout_f1_07;
          }
          if (iVar5 == 0) {
            FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd);
          }
        }
        else {
          piVar4[0x21] = iVar5 + -1;
          piVar9 = &DAT_803486e8;
          iVar7 = 0;
          iVar10 = 0x25;
          do {
            if (((iVar5 + 0x14 == *piVar9) && (iVar8 = iVar7, piVar9[1] == 10)) ||
               ((iVar8 = iVar7 + 1, iVar5 + 0x14 == piVar9[2] && (piVar9[3] == 10))))
            goto LAB_802c941c;
            piVar9 = piVar9 + 4;
            iVar7 = iVar7 + 2;
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
          iVar8 = -1;
LAB_802c941c:
          piVar9 = &DAT_803486e8;
          iVar5 = 0;
          *(undefined4 *)(piVar4[iVar8 + 0xbc] + 0x14) = 0;
          iVar7 = 0x25;
          do {
            if (((piVar4[0x21] + 0x15 == *piVar9) && (iVar10 = iVar5, piVar9[1] == 9)) ||
               ((iVar10 = iVar5 + 1, piVar4[0x21] + 0x15 == piVar9[2] && (piVar9[3] == 9))))
            goto LAB_802c9494;
            piVar9 = piVar9 + 4;
            iVar5 = iVar5 + 2;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
          iVar10 = -1;
LAB_802c9494:
          iVar5 = piVar4[iVar10 + 0xbc];
          uVar13 = FUN_802bed24(iVar5);
          *(undefined4 *)(iVar5 + 0x14) = 1;
          if (piVar4[0x21] == 0) {
            iVar5 = 0;
            if (*(code **)(piVar4[1] + 0x14) != (code *)0x0) {
              iVar5 = (**(code **)(piVar4[1] + 0x14))(5,0xc);
              uVar13 = extraout_f1_05;
            }
            if (iVar5 == 0) {
              FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xc);
            }
            dVar14 = (double)DAT_80348988;
            iVar5 = 0;
            piVar9 = piVar4;
            dVar15 = DAT_80348990;
            do {
              FUN_802c0c38((double)(float)((double)(float)((double)(CONCAT44(0x43300000,piVar4[0x21]
                                                                            ) ^ 0x80000000) - dVar15
                                                          ) / dVar14),piVar9[0xab]);
              FUN_802c0c40((int *)piVar9[0xab],1);
              iVar5 = iVar5 + 1;
              piVar9 = piVar9 + 1;
            } while (iVar5 < 4);
          }
          else {
            iVar5 = 0;
            if (*(code **)(piVar4[1] + 0x14) != (code *)0x0) {
              iVar5 = (**(code **)(piVar4[1] + 0x14))(5,10);
              uVar13 = extraout_f1_06;
            }
            if (iVar5 == 0) {
              FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,10);
            }
            dVar14 = (double)DAT_80348988;
            iVar5 = 0;
            piVar9 = piVar4;
            dVar15 = DAT_80348990;
            do {
              FUN_802c0c38((double)(float)((double)(float)((double)(CONCAT44(0x43300000,piVar4[0x21]
                                                                            ) ^ 0x80000000) - dVar15
                                                          ) / dVar14),piVar9[0xab]);
              FUN_802c0c40((int *)piVar9[0xab],1);
              iVar5 = iVar5 + 1;
              piVar9 = piVar9 + 1;
            } while (iVar5 < 4);
          }
          piVar9 = &DAT_803486e8;
          iVar5 = 0;
          iVar7 = 0x25;
          do {
            if (((*piVar9 == 0xb) && (iVar10 = iVar5, piVar9[1] == 5)) ||
               ((iVar10 = iVar5 + 1, piVar9[2] == 0xb && (piVar9[3] == 5)))) goto LAB_802c961c;
            piVar9 = piVar9 + 4;
            iVar5 = iVar5 + 2;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
          iVar10 = -1;
LAB_802c961c:
          iVar5 = piVar4[iVar10 + 0xbc];
          FUN_802bed24(iVar5);
          *(undefined4 *)(iVar5 + 0x14) = 1;
        }
        break;
      case 3:
        if (piVar4[0x21] < 10) {
          iVar5 = piVar4[0x21] + 0x15;
          piVar9 = &DAT_803486e8;
          iVar7 = 0;
          iVar10 = 0x25;
          do {
            if (((iVar5 == *piVar9) && (iVar8 = iVar7, piVar9[1] == 9)) ||
               ((iVar8 = iVar7 + 1, iVar5 == piVar9[2] && (piVar9[3] == 9)))) goto LAB_802c96e0;
            piVar9 = piVar9 + 4;
            iVar7 = iVar7 + 2;
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
          iVar8 = -1;
LAB_802c96e0:
          piVar9 = &DAT_803486e8;
          iVar5 = 0;
          *(undefined4 *)(piVar4[iVar8 + 0xbc] + 0x14) = 0;
          iVar7 = 0x25;
          do {
            if (((piVar4[0x21] + 0x15 == *piVar9) && (iVar10 = iVar5, piVar9[1] == 10)) ||
               ((iVar10 = iVar5 + 1, piVar4[0x21] + 0x15 == piVar9[2] && (piVar9[3] == 10))))
            goto LAB_802c9758;
            piVar9 = piVar9 + 4;
            iVar5 = iVar5 + 2;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
          iVar10 = -1;
LAB_802c9758:
          iVar5 = piVar4[iVar10 + 0xbc];
          uVar13 = FUN_802bed24(iVar5);
          *(undefined4 *)(iVar5 + 0x14) = 1;
          iVar5 = piVar4[0x21];
          piVar4[0x21] = iVar5 + 1;
          if (iVar5 + 1 == 10) {
            iVar5 = 0;
            if (*(code **)(piVar4[1] + 0x14) != (code *)0x0) {
              iVar5 = (**(code **)(piVar4[1] + 0x14))(5,0xb);
              uVar13 = extraout_f1_08;
            }
            if (iVar5 == 0) {
              FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xb);
            }
            dVar14 = (double)DAT_80348988;
            iVar5 = 0;
            piVar9 = piVar4;
            dVar15 = DAT_80348990;
            do {
              FUN_802c0c38((double)(float)((double)(float)((double)(CONCAT44(0x43300000,piVar4[0x21]
                                                                            ) ^ 0x80000000) - dVar15
                                                          ) / dVar14),piVar9[0xab]);
              FUN_802c0c40((int *)piVar9[0xab],1);
              iVar5 = iVar5 + 1;
              piVar9 = piVar9 + 1;
            } while (iVar5 < 4);
          }
          else {
            iVar5 = 0;
            if (*(code **)(piVar4[1] + 0x14) != (code *)0x0) {
              iVar5 = (**(code **)(piVar4[1] + 0x14))(5,9);
              uVar13 = extraout_f1_09;
            }
            if (iVar5 == 0) {
              FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,9);
            }
            dVar14 = (double)DAT_80348988;
            iVar5 = 0;
            piVar9 = piVar4;
            dVar15 = DAT_80348990;
            do {
              FUN_802c0c38((double)(float)((double)(float)((double)(CONCAT44(0x43300000,piVar4[0x21]
                                                                            ) ^ 0x80000000) - dVar15
                                                          ) / dVar14),piVar9[0xab]);
              FUN_802c0c40((int *)piVar9[0xab],1);
              iVar5 = iVar5 + 1;
              piVar9 = piVar9 + 1;
            } while (iVar5 < 4);
          }
          piVar9 = &DAT_803486e8;
          iVar5 = 0;
          iVar7 = 0x25;
          do {
            if (((*piVar9 == 0xc) && (iVar10 = iVar5, piVar9[1] == 5)) ||
               ((iVar10 = iVar5 + 1, piVar9[2] == 0xc && (piVar9[3] == 5)))) goto LAB_802c98e8;
            piVar9 = piVar9 + 4;
            iVar5 = iVar5 + 2;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
          iVar10 = -1;
LAB_802c98e8:
          iVar5 = piVar4[iVar10 + 0xbc];
          FUN_802bed24(iVar5);
          *(undefined4 *)(iVar5 + 0x14) = 1;
        }
        else {
          iVar5 = 0;
          uVar13 = extraout_f1;
          if (*(code **)(piVar4[1] + 0x14) != (code *)0x0) {
            iVar5 = (**(code **)(piVar4[1] + 0x14))(5,0xd);
            uVar13 = extraout_f1_10;
          }
          if (iVar5 == 0) {
            FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd);
          }
        }
        break;
      case 4:
        if (*(char *)(piVar4 + 0x23) == '\0') {
          *(undefined1 *)(piVar4 + 0x23) = 1;
          FUN_8027a80c(1);
          piVar9 = &DAT_803486e8;
          iVar5 = 0;
          iVar7 = 0x25;
          do {
            if (((*piVar9 == 0xe) && (iVar10 = iVar5, piVar9[1] == 8)) ||
               ((iVar10 = iVar5 + 1, piVar9[2] == 0xe && (piVar9[3] == 8)))) goto LAB_802c99b8;
            piVar9 = piVar9 + 4;
            iVar5 = iVar5 + 2;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
          iVar10 = -1;
LAB_802c99b8:
          iVar5 = piVar4[iVar10 + 0xbc];
          FUN_802bed24(iVar5);
          *(undefined4 *)(iVar5 + 0x14) = 1;
          piVar9 = &DAT_803486e8;
          iVar5 = 0;
          iVar7 = 0x25;
          do {
            if (((*piVar9 == 0x10) && (iVar10 = iVar5, piVar9[1] == 6)) ||
               ((iVar10 = iVar5 + 1, piVar9[2] == 0x10 && (piVar9[3] == 6)))) goto LAB_802c9a30;
            piVar9 = piVar9 + 4;
            iVar5 = iVar5 + 2;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
          iVar10 = -1;
LAB_802c9a30:
          piVar4[6] = iVar10;
          iVar7 = piVar4[iVar10 + 0xbc];
          uVar13 = FUN_802bed24(iVar7);
          iVar5 = 0;
          *(undefined4 *)(iVar7 + 0x14) = 1;
          if (*(code **)(piVar4[1] + 0x14) != (code *)0x0) {
            iVar5 = (**(code **)(piVar4[1] + 0x14))(5,0xe);
            uVar13 = extraout_f1_11;
          }
          if (iVar5 == 0) {
            FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xe);
          }
        }
        else {
          piVar9 = &DAT_803486e8;
          iVar5 = 0;
          iVar7 = 0x25;
          do {
            if (((*piVar9 == 0x10) && (iVar10 = iVar5, piVar9[1] == 0xe)) ||
               ((iVar10 = iVar5 + 1, piVar9[2] == 0x10 && (piVar9[3] == 0xe)))) goto LAB_802c9ae4;
            piVar9 = piVar9 + 4;
            iVar5 = iVar5 + 2;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
          iVar10 = -1;
LAB_802c9ae4:
          piVar4[6] = iVar10;
          iVar7 = piVar4[iVar10 + 0xbc];
          uVar13 = FUN_802bed24(iVar7);
          iVar5 = 0;
          *(undefined4 *)(iVar7 + 0x14) = 1;
          if (*(code **)(piVar4[1] + 0x14) != (code *)0x0) {
            iVar5 = (**(code **)(piVar4[1] + 0x14))(5,0xd);
            uVar13 = extraout_f1_12;
          }
          if (iVar5 == 0) {
            FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd);
          }
        }
        dVar15 = (double)DAT_80348960;
        iVar5 = 0;
        piVar9 = piVar4;
        do {
          FUN_802c0f98((int *)piVar9[0xab]);
          piVar9[0x84] = (int)(float)dVar15;
          iVar5 = iVar5 + 1;
          piVar9[0x88] = (int)(float)dVar15;
          piVar9 = piVar9 + 1;
        } while (iVar5 < 4);
        piVar4[5] = 9;
        break;
      case 5:
        if (*(char *)(piVar4 + 0x23) == '\0') {
          iVar5 = 0;
          uVar13 = extraout_f1;
          if (*(code **)(piVar4[1] + 0x14) != (code *)0x0) {
            iVar5 = (**(code **)(piVar4[1] + 0x14))(5,0xd);
            uVar13 = extraout_f1_14;
          }
          if (iVar5 == 0) {
            FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd);
          }
        }
        else {
          *(undefined1 *)(piVar4 + 0x23) = 0;
          FUN_8027a80c(0);
          piVar9 = &DAT_803486e8;
          iVar5 = 0;
          iVar7 = 0x25;
          do {
            if (((*piVar9 == 0xe) && (iVar10 = iVar5, piVar9[1] == 6)) ||
               ((iVar10 = iVar5 + 1, piVar9[2] == 0xe && (piVar9[3] == 6)))) goto LAB_802c9be8;
            piVar9 = piVar9 + 4;
            iVar5 = iVar5 + 2;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
          iVar10 = -1;
LAB_802c9be8:
          iVar5 = piVar4[iVar10 + 0xbc];
          FUN_802bed24(iVar5);
          *(undefined4 *)(iVar5 + 0x14) = 1;
          piVar9 = &DAT_803486e8;
          iVar5 = 0;
          iVar7 = 0x25;
          do {
            if (((*piVar9 == 0xd) && (iVar10 = iVar5, piVar9[1] == 8)) ||
               ((iVar10 = iVar5 + 1, piVar9[2] == 0xd && (piVar9[3] == 8)))) goto LAB_802c9c60;
            piVar9 = piVar9 + 4;
            iVar5 = iVar5 + 2;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
          iVar10 = -1;
LAB_802c9c60:
          piVar4[6] = iVar10;
          iVar7 = piVar4[iVar10 + 0xbc];
          uVar13 = FUN_802bed24(iVar7);
          iVar5 = 0;
          *(undefined4 *)(iVar7 + 0x14) = 1;
          if (*(code **)(piVar4[1] + 0x14) != (code *)0x0) {
            iVar5 = (**(code **)(piVar4[1] + 0x14))(5,0xf);
            uVar13 = extraout_f1_13;
          }
          if (iVar5 == 0) {
            FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xf);
          }
        }
        piVar4[5] = 9;
        break;
      case 6:
        piVar9 = &DAT_803486e8;
        iVar5 = 0;
        iVar7 = 0x25;
        do {
          if (((*piVar9 == 0xf) && (iVar10 = iVar5, piVar9[1] == 5)) ||
             ((iVar10 = iVar5 + 1, piVar9[2] == 0xf && (piVar9[3] == 5)))) goto LAB_802c9d54;
          piVar9 = piVar9 + 4;
          iVar5 = iVar5 + 2;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        iVar10 = -1;
LAB_802c9d54:
        piVar4[6] = iVar10;
        iVar5 = piVar4[iVar10 + 0xbc];
        FUN_802bed24(iVar5);
        *(undefined4 *)(iVar5 + 0x14) = 1;
        dVar15 = (double)DAT_80348960;
        iVar5 = 0;
        piVar4[5] = 3;
        *(undefined1 *)(piVar4 + 0x24) = 1;
        piVar9 = piVar4;
        do {
          piVar9[0x84] = (int)(float)dVar15;
          piVar9[0x88] = (int)(float)dVar15;
          FUN_802c0ffc((int *)piVar9[0xab]);
          piVar1 = piVar9 + 0xab;
          iVar5 = iVar5 + 1;
          piVar9 = piVar9 + 1;
          *(undefined1 *)(*piVar1 + 0x44) = 0;
        } while (iVar5 < 4);
        piVar4[0x8c] = (int)(DAT_8034897c / *(float *)(*(int *)(DAT_80547490 + 4) + 0x30));
        iVar5 = (**(code **)(**(int **)(piVar4[0x8e] + 0x10) + 0x3c))
                          (*(int **)(piVar4[0x8e] + 0x10),PTR_s_T_msg_00_80399774,1);
        *(byte *)(iVar5 + 0xcf) = *(byte *)(iVar5 + 0xcf) & 0xfe | 1;
        iVar5 = (**(code **)(**(int **)(piVar4[0x8e] + 0x10) + 0x3c))
                          (*(int **)(piVar4[0x8e] + 0x10),PTR_s_T_msg_01_80399778,1);
        iVar7 = 0;
        *(byte *)(iVar5 + 0xcf) = *(byte *)(iVar5 + 0xcf) & 0xfe | 1;
        uVar13 = extraout_f1_15;
        if (*(code **)(piVar4[1] + 0x14) != (code *)0x0) {
          iVar7 = (**(code **)(piVar4[1] + 0x14))(5,5);
          uVar13 = extraout_f1_16;
        }
        if (iVar7 == 0) {
          uVar13 = FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,5);
        }
        iVar5 = 0;
        if (*(code **)(piVar4[1] + 0x14) != (code *)0x0) {
          iVar5 = (**(code **)(piVar4[1] + 0x14))(5,0x10);
          uVar13 = extraout_f1_17;
        }
        if (iVar5 == 0) {
          FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x10);
        }
        break;
      case 7:
        piVar9 = &DAT_803486e8;
        iVar5 = 0;
        iVar7 = 0x25;
        do {
          if (((*piVar9 == 0x13) && (iVar10 = iVar5, piVar9[1] == 0xd)) ||
             ((iVar10 = iVar5 + 1, piVar9[2] == 0x13 && (piVar9[3] == 0xd)))) goto LAB_802c9f14;
          piVar9 = piVar9 + 4;
          iVar5 = iVar5 + 2;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        iVar10 = -1;
LAB_802c9f14:
        piVar4[6] = iVar10;
        iVar5 = piVar4[iVar10 + 0xbc];
        uVar13 = FUN_802bed24(iVar5);
        *(undefined4 *)(iVar5 + 0x14) = 1;
        iVar5 = piVar4[0x2e];
        piVar4[5] = 0xd;
        *piVar4 = 0;
        if (iVar5 == 1) {
          iVar5 = 0;
          if (*(code **)(piVar4[1] + 0x14) != (code *)0x0) {
            iVar5 = (**(code **)(piVar4[1] + 0x14))(5,2);
            uVar13 = extraout_f1_18;
          }
          if (iVar5 == 0) {
            FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2);
          }
          *(undefined1 *)(piVar4 + 0x118) = 0;
        }
        else if (iVar5 == 2) {
          iVar5 = 0;
          if (*(code **)(piVar4[1] + 0x14) != (code *)0x0) {
            iVar5 = (**(code **)(piVar4[1] + 0x14))(5,3);
            uVar13 = extraout_f1_19;
          }
          if (iVar5 == 0) {
            FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,3);
          }
          *(undefined1 *)(piVar4 + 0x118) = 1;
        }
        else if (iVar5 == 4) {
          iVar5 = 0;
          if (*(code **)(piVar4[1] + 0x14) != (code *)0x0) {
            iVar5 = (**(code **)(piVar4[1] + 0x14))(5,3);
            uVar13 = extraout_f1_20;
          }
          if (iVar5 == 0) {
            FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,3);
          }
          *(undefined1 *)(piVar4 + 0x118) = 0;
        }
        break;
      case 8:
        piVar9 = &DAT_803486e8;
        iVar5 = 0;
        iVar7 = 0x25;
        do {
          if (((*piVar9 == 0x14) && (iVar10 = iVar5, piVar9[1] == 0xd)) ||
             ((iVar10 = iVar5 + 1, piVar9[2] == 0x14 && (piVar9[3] == 0xd)))) goto LAB_802ca07c;
          piVar9 = piVar9 + 4;
          iVar5 = iVar5 + 2;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        iVar10 = -1;
LAB_802ca07c:
        piVar4[6] = iVar10;
        iVar5 = piVar4[iVar10 + 0xbc];
        uVar13 = FUN_802bed24(iVar5);
        *(undefined4 *)(iVar5 + 0x14) = 1;
        iVar5 = 0;
        piVar4[5] = 0xd;
        piVar4[0x2e] = -1;
        *piVar4 = 0;
        if (*(code **)(piVar4[1] + 0x14) != (code *)0x0) {
          iVar5 = (**(code **)(piVar4[1] + 0x14))(5,6);
          uVar13 = extraout_f1_21;
        }
        if (iVar5 == 0) {
          FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,6);
        }
      }
    }
  }
  FUN_80255a58();
  return;
}
