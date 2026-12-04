// ===== 802c75e4 FUN_802c75e4 =====

void FUN_802c75e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int *param_11)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 extraout_f1;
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
  
  piVar3 = (int *)FUN_80255a08();
  iVar4 = FUN_802ca370();
  bVar2 = false;
  if (((piVar3[5] == 2) && (iVar4 != -1)) && (piVar3[iVar4 + 8] == 0)) {
    iVar6 = *piVar3;
    if ((iVar6 == 2) || (piVar3[3] <= iVar4)) {
      switch(iVar4 - piVar3[3]) {
      case 0:
        if (iVar6 == 0) {
          bVar1 = true;
          if ((*(int *)(piVar3[0x112] + 0x14) == 1) || (*(int *)(piVar3[0x109] + 0x14) == 1)) {
            bVar1 = false;
          }
          if (bVar1) {
            iVar6 = piVar3[0x109];
            uVar13 = FUN_802bed24(iVar6);
            *(undefined4 *)(iVar6 + 0x14) = 1;
            piVar3[0x1d] = 3;
            piVar3[0x1b] = 0;
            if (2 < piVar3[0x1a]) {
              iVar6 = 0;
              if (*(code **)(piVar3[1] + 0x14) != (code *)0x0) {
                iVar6 = (**(code **)(piVar3[1] + 0x14))(5,4);
                uVar13 = extraout_f1_00;
              }
              if (iVar6 == 0) {
                FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,4);
              }
              piVar3[0x1a] = 0;
            }
            bVar2 = true;
          }
          else {
            piVar3[0x1b] = 3;
          }
        }
        break;
      case 1:
      case 9:
        if (iVar6 == 0) {
          piVar7 = &DAT_803486e8;
          iVar6 = 0;
          iVar5 = 0x25;
          do {
            if (((*piVar7 == 4) && (iVar12 = iVar6, piVar7[1] == 2)) ||
               ((iVar12 = iVar6 + 1, piVar7[2] == 4 && (piVar7[3] == 2)))) goto LAB_802c785c;
            piVar7 = piVar7 + 4;
            iVar6 = iVar6 + 2;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          iVar12 = -1;
LAB_802c785c:
          piVar7 = &DAT_803486e8;
          bVar1 = true;
          iVar6 = 0;
          iVar5 = 0x25;
          do {
            if (((*piVar7 == 4) && (iVar11 = iVar6, piVar7[1] == 2)) ||
               ((iVar11 = iVar6 + 1, piVar7[2] == 4 && (piVar7[3] == 2)))) goto LAB_802c78bc;
            piVar7 = piVar7 + 4;
            iVar6 = iVar6 + 2;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          iVar11 = -1;
LAB_802c78bc:
          piVar7 = &DAT_803486e8;
          iVar6 = 0;
          iVar5 = 0x25;
          do {
            if (((*piVar7 == 5) && (iVar10 = iVar6, piVar7[1] == 3)) ||
               ((iVar10 = iVar6 + 1, piVar7[2] == 5 && (piVar7[3] == 3)))) goto LAB_802c7918;
            piVar7 = piVar7 + 4;
            iVar6 = iVar6 + 2;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          iVar10 = -1;
LAB_802c7918:
          piVar7 = &DAT_803486e8;
          iVar6 = 0;
          iVar5 = 0x25;
          do {
            if (((*piVar7 == 4) && (iVar9 = iVar6, piVar7[1] == 0x13)) ||
               ((iVar9 = iVar6 + 1, piVar7[2] == 4 && (piVar7[3] == 0x13)))) goto LAB_802c7974;
            piVar7 = piVar7 + 4;
            iVar6 = iVar6 + 2;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          iVar9 = -1;
LAB_802c7974:
          piVar7 = &DAT_803486e8;
          iVar6 = 0;
          iVar5 = 0x25;
          do {
            if (((*piVar7 == 5) && (iVar8 = iVar6, piVar7[1] == 0x14)) ||
               ((iVar8 = iVar6 + 1, piVar7[2] == 5 && (piVar7[3] == 0x14)))) goto LAB_802c79d0;
            piVar7 = piVar7 + 4;
            iVar6 = iVar6 + 2;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          iVar8 = -1;
LAB_802c79d0:
          if ((((*(int *)(piVar3[iVar11 + 0xbc] + 0x14) == 1) ||
               (*(int *)(piVar3[iVar10 + 0xbc] + 0x14) == 1)) ||
              (*(int *)(piVar3[iVar9 + 0xbc] + 0x14) == 1)) ||
             (*(int *)(piVar3[iVar8 + 0xbc] + 0x14) == 1)) {
            bVar1 = false;
          }
          if (bVar1) {
            iVar6 = piVar3[iVar12 + 0xbc];
            uVar13 = FUN_802bed24(iVar6);
            *(undefined4 *)(iVar6 + 0x14) = 1;
            piVar3[0x1e] = iVar12;
            piVar3[0x1c] = 0;
            if (2 < piVar3[0x1a]) {
              iVar6 = 0;
              if (*(code **)(piVar3[1] + 0x14) != (code *)0x0) {
                iVar6 = (**(code **)(piVar3[1] + 0x14))(5,4);
                uVar13 = extraout_f1_01;
              }
              if (iVar6 == 0) {
                FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,4);
              }
              piVar3[0x1a] = 0;
            }
            bVar2 = true;
          }
          else {
            piVar3[0x1c] = iVar12;
          }
        }
        else if (iVar6 == 1) {
          piVar7 = &DAT_803486e8;
          iVar6 = 0;
          iVar5 = 0x25;
          do {
            if (((*piVar7 == 4) && (iVar12 = iVar6, piVar7[1] == 0x13)) ||
               ((iVar12 = iVar6 + 1, piVar7[2] == 4 && (piVar7[3] == 0x13)))) goto LAB_802c7b28;
            piVar7 = piVar7 + 4;
            iVar6 = iVar6 + 2;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          iVar12 = -1;
LAB_802c7b28:
          piVar7 = &DAT_803486e8;
          bVar1 = true;
          iVar6 = 0;
          iVar5 = 0x25;
          do {
            if (((*piVar7 == 4) && (iVar11 = iVar6, piVar7[1] == 2)) ||
               ((iVar11 = iVar6 + 1, piVar7[2] == 4 && (piVar7[3] == 2)))) goto LAB_802c7b88;
            piVar7 = piVar7 + 4;
            iVar6 = iVar6 + 2;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          iVar11 = -1;
LAB_802c7b88:
          piVar7 = &DAT_803486e8;
          iVar6 = 0;
          iVar5 = 0x25;
          do {
            if (((*piVar7 == 5) && (iVar10 = iVar6, piVar7[1] == 3)) ||
               ((iVar10 = iVar6 + 1, piVar7[2] == 5 && (piVar7[3] == 3)))) goto LAB_802c7be4;
            piVar7 = piVar7 + 4;
            iVar6 = iVar6 + 2;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          iVar10 = -1;
LAB_802c7be4:
          piVar7 = &DAT_803486e8;
          iVar6 = 0;
          iVar5 = 0x25;
          do {
            if (((*piVar7 == 4) && (iVar9 = iVar6, piVar7[1] == 0x13)) ||
               ((iVar9 = iVar6 + 1, piVar7[2] == 4 && (piVar7[3] == 0x13)))) goto LAB_802c7c40;
            piVar7 = piVar7 + 4;
            iVar6 = iVar6 + 2;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          iVar9 = -1;
LAB_802c7c40:
          piVar7 = &DAT_803486e8;
          iVar6 = 0;
          iVar5 = 0x25;
          do {
            if (((*piVar7 == 5) && (iVar8 = iVar6, piVar7[1] == 0x14)) ||
               ((iVar8 = iVar6 + 1, piVar7[2] == 5 && (piVar7[3] == 0x14)))) goto LAB_802c7c9c;
            piVar7 = piVar7 + 4;
            iVar6 = iVar6 + 2;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          iVar8 = -1;
LAB_802c7c9c:
          if ((((*(int *)(piVar3[iVar11 + 0xbc] + 0x14) == 1) ||
               (*(int *)(piVar3[iVar10 + 0xbc] + 0x14) == 1)) ||
              (*(int *)(piVar3[iVar9 + 0xbc] + 0x14) == 1)) ||
             (*(int *)(piVar3[iVar8 + 0xbc] + 0x14) == 1)) {
            bVar1 = false;
          }
          if (bVar1) {
            iVar6 = piVar3[iVar12 + 0xbc];
            uVar13 = FUN_802bed24(iVar6);
            *(undefined4 *)(iVar6 + 0x14) = 1;
            piVar3[0x1e] = iVar12;
            piVar3[0x1c] = 0;
            if (2 < piVar3[0x1a]) {
              iVar6 = 0;
              if (*(code **)(piVar3[1] + 0x14) != (code *)0x0) {
                iVar6 = (**(code **)(piVar3[1] + 0x14))(5,4);
                uVar13 = extraout_f1_02;
              }
              if (iVar6 == 0) {
                FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,4);
              }
              piVar3[0x1a] = 0;
            }
            bVar2 = true;
          }
          else {
            piVar3[0x1c] = iVar12;
          }
        }
        break;
      case 2:
        if (iVar6 == 1) {
          piVar7 = &DAT_803486e8;
          iVar6 = 0;
          iVar5 = 0x25;
          do {
            if (((*piVar7 == 6) && (iVar12 = iVar6, piVar7[1] == 4)) ||
               ((iVar12 = iVar6 + 1, piVar7[2] == 6 && (piVar7[3] == 4)))) goto LAB_802c7df4;
            piVar7 = piVar7 + 4;
            iVar6 = iVar6 + 2;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          iVar12 = -1;
LAB_802c7df4:
          iVar6 = piVar3[iVar12 + 0xbc];
          uVar13 = FUN_802bed24(iVar6);
          *(undefined4 *)(iVar6 + 0x14) = 1;
          if (2 < piVar3[0x1a]) {
            iVar6 = 0;
            if (*(code **)(piVar3[1] + 0x14) != (code *)0x0) {
              iVar6 = (**(code **)(piVar3[1] + 0x14))(5,4);
              uVar13 = extraout_f1_03;
            }
            if (iVar6 == 0) {
              FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,4);
            }
            piVar3[0x1a] = 0;
          }
          bVar2 = true;
        }
        break;
      case 3:
        if (iVar6 == 1) {
          piVar7 = &DAT_803486e8;
          iVar6 = 0;
          iVar5 = 0x25;
          do {
            if (((*piVar7 == 7) && (iVar12 = iVar6, piVar7[1] == 4)) ||
               ((iVar12 = iVar6 + 1, piVar7[2] == 7 && (piVar7[3] == 4)))) goto LAB_802c7ec4;
            piVar7 = piVar7 + 4;
            iVar6 = iVar6 + 2;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          iVar12 = -1;
LAB_802c7ec4:
          iVar6 = piVar3[iVar12 + 0xbc];
          uVar13 = FUN_802bed24(iVar6);
          *(undefined4 *)(iVar6 + 0x14) = 1;
          if (2 < piVar3[0x1a]) {
            iVar6 = 0;
            if (*(code **)(piVar3[1] + 0x14) != (code *)0x0) {
              iVar6 = (**(code **)(piVar3[1] + 0x14))(5,4);
              uVar13 = extraout_f1_04;
            }
            if (iVar6 == 0) {
              FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,4);
            }
            piVar3[0x1a] = 0;
          }
          bVar2 = true;
        }
        break;
      case 4:
        if (iVar6 == 1) {
          piVar7 = &DAT_803486e8;
          iVar6 = 0;
          iVar5 = 0x25;
          do {
            if (((*piVar7 == 8) && (iVar12 = iVar6, piVar7[1] == 4)) ||
               ((iVar12 = iVar6 + 1, piVar7[2] == 8 && (piVar7[3] == 4)))) goto LAB_802c7f94;
            piVar7 = piVar7 + 4;
            iVar6 = iVar6 + 2;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          iVar12 = -1;
LAB_802c7f94:
          iVar6 = piVar3[iVar12 + 0xbc];
          uVar13 = FUN_802bed24(iVar6);
          *(undefined4 *)(iVar6 + 0x14) = 1;
          if (2 < piVar3[0x1a]) {
            iVar6 = 0;
            if (*(code **)(piVar3[1] + 0x14) != (code *)0x0) {
              iVar6 = (**(code **)(piVar3[1] + 0x14))(5,4);
              uVar13 = extraout_f1_05;
            }
            if (iVar6 == 0) {
              FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,4);
            }
            piVar3[0x1a] = 0;
          }
          bVar2 = true;
        }
        break;
      case 5:
        if (iVar6 == 1) {
          piVar7 = &DAT_803486e8;
          iVar6 = 0;
          iVar5 = 0x25;
          do {
            if (((*piVar7 == 9) && (iVar12 = iVar6, piVar7[1] == 4)) ||
               ((iVar12 = iVar6 + 1, piVar7[2] == 9 && (piVar7[3] == 4)))) goto LAB_802c8064;
            piVar7 = piVar7 + 4;
            iVar6 = iVar6 + 2;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          iVar12 = -1;
LAB_802c8064:
          iVar6 = piVar3[iVar12 + 0xbc];
          uVar13 = FUN_802bed24(iVar6);
          *(undefined4 *)(iVar6 + 0x14) = 1;
          if (2 < piVar3[0x1a]) {
            iVar6 = 0;
            if (*(code **)(piVar3[1] + 0x14) != (code *)0x0) {
              iVar6 = (**(code **)(piVar3[1] + 0x14))(5,4);
              uVar13 = extraout_f1_06;
            }
            if (iVar6 == 0) {
              FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,4);
            }
            piVar3[0x1a] = 0;
          }
          bVar2 = true;
        }
        break;
      case 6:
        if (iVar6 == 1) {
          piVar7 = &DAT_803486e8;
          iVar6 = 0;
          iVar5 = 0x25;
          do {
            if (((*piVar7 == 10) && (iVar12 = iVar6, piVar7[1] == 4)) ||
               ((iVar12 = iVar6 + 1, piVar7[2] == 10 && (piVar7[3] == 4)))) goto LAB_802c8134;
            piVar7 = piVar7 + 4;
            iVar6 = iVar6 + 2;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          iVar12 = -1;
LAB_802c8134:
          iVar6 = piVar3[iVar12 + 0xbc];
          uVar13 = FUN_802bed24(iVar6);
          *(undefined4 *)(iVar6 + 0x14) = 1;
          if (2 < piVar3[0x1a]) {
            iVar6 = 0;
            if (*(code **)(piVar3[1] + 0x14) != (code *)0x0) {
              iVar6 = (**(code **)(piVar3[1] + 0x14))(5,4);
              uVar13 = extraout_f1_07;
            }
            if (iVar6 == 0) {
              FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,4);
            }
            piVar3[0x1a] = 0;
          }
          bVar2 = true;
        }
        break;
      case 7:
        if (iVar6 == 2) {
          piVar7 = &DAT_803486e8;
          iVar6 = 0;
          iVar5 = 0x25;
          do {
            if (((*piVar7 == 0x11) && (iVar12 = iVar6, piVar7[1] == 0xb)) ||
               ((iVar12 = iVar6 + 1, piVar7[2] == 0x11 && (piVar7[3] == 0xb)))) goto LAB_802c8204;
            piVar7 = piVar7 + 4;
            iVar6 = iVar6 + 2;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          iVar12 = -1;
LAB_802c8204:
          iVar6 = piVar3[iVar12 + 0xbc];
          uVar13 = FUN_802bed24(iVar6);
          *(undefined4 *)(iVar6 + 0x14) = 1;
          if (2 < piVar3[0x1a]) {
            iVar6 = 0;
            if (*(code **)(piVar3[1] + 0x14) != (code *)0x0) {
              iVar6 = (**(code **)(piVar3[1] + 0x14))(5,4);
              uVar13 = extraout_f1_08;
            }
            if (iVar6 == 0) {
              FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,4);
            }
            piVar3[0x1a] = 0;
          }
          bVar2 = true;
        }
        break;
      case 8:
        if (iVar6 == 2) {
          piVar7 = &DAT_803486e8;
          iVar6 = 0;
          iVar5 = 0x25;
          do {
            if (((*piVar7 == 0x12) && (iVar12 = iVar6, piVar7[1] == 0xb)) ||
               ((iVar12 = iVar6 + 1, piVar7[2] == 0x12 && (piVar7[3] == 0xb)))) goto LAB_802c82d4;
            piVar7 = piVar7 + 4;
            iVar6 = iVar6 + 2;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          iVar12 = -1;
LAB_802c82d4:
          iVar6 = piVar3[iVar12 + 0xbc];
          uVar13 = FUN_802bed24(iVar6);
          *(undefined4 *)(iVar6 + 0x14) = 1;
          if (2 < piVar3[0x1a]) {
            iVar6 = 0;
            if (*(code **)(piVar3[1] + 0x14) != (code *)0x0) {
              iVar6 = (**(code **)(piVar3[1] + 0x14))(5,4);
              uVar13 = extraout_f1_09;
            }
            if (iVar6 == 0) {
              FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,4);
            }
            piVar3[0x1a] = 0;
          }
          bVar2 = true;
        }
      }
    }
    else {
      iVar6 = piVar3[4];
      piVar7 = &DAT_80348688;
      iVar5 = 0;
      if (0 < iVar6) {
        do {
          if ((iVar4 == *piVar7) && (piVar7[1] == 0)) goto LAB_802c7698;
          piVar7 = piVar7 + 2;
          iVar5 = iVar5 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      iVar5 = -1;
LAB_802c7698:
      iVar6 = piVar3[iVar5 + 0xb0];
      uVar13 = FUN_802bed24(iVar6);
      *(undefined4 *)(iVar6 + 0x14) = 1;
      if (*piVar3 == 0) {
        if (2 < piVar3[0x1a]) {
          iVar6 = 0;
          if (*(code **)(piVar3[1] + 0x14) != (code *)0x0) {
            iVar6 = (**(code **)(piVar3[1] + 0x14))(5,4);
            uVar13 = extraout_f1;
          }
          if (iVar6 == 0) {
            FUN_802c1e5c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,4);
          }
          piVar3[0x1a] = 0;
        }
        bVar2 = true;
      }
    }
  }
  iVar6 = piVar3[3];
  if ((iVar4 == iVar6 + 1) || (iVar4 == iVar6 + 9)) {
    piVar3[iVar6 + 9] = piVar3[iVar6 + 9] + 1;
    piVar3[piVar3[3] + 0x11] = piVar3[piVar3[3] + 0x11] + 1;
  }
  else {
    piVar3[iVar4 + 8] = piVar3[iVar4 + 8] + 1;
  }
  if ((((bVar2) && (param_11 != (int *)0x0)) &&
      (iVar4 = *param_11, *(char *)(piVar3[iVar4 + 0xab] + 0x1c) == '\0')) &&
     ((float)piVar3[iVar4 + 0x88] <= DAT_80348960)) {
    piVar3[iVar4 + 0x84] = DAT_803489d0;
    FUN_802c0f98((int *)piVar3[*param_11 + 0xab]);
  }
  FUN_80255a54();
  return;
}
