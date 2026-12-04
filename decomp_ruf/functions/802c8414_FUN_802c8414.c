// ===== 802c8414 FUN_802c8414 =====

void FUN_802c8414(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar2 = FUN_802ca370();
  if (0 < param_1[iVar2 + 8]) {
    iVar4 = param_1[3];
    if ((iVar2 == iVar4 + 1) || (iVar2 == iVar4 + 9)) {
      param_1[iVar4 + 9] = param_1[iVar4 + 9] + -1;
      param_1[param_1[3] + 0x11] = param_1[param_1[3] + 0x11] + -1;
    }
    else {
      param_1[iVar2 + 8] = param_1[iVar2 + 8] + -1;
    }
  }
  if (((param_1[5] == 2) && (iVar2 != -1)) && (param_1[iVar2 + 8] == 0)) {
    iVar4 = *param_1;
    if ((iVar4 == 2) || (param_1[3] <= iVar2)) {
      switch(iVar2 - param_1[3]) {
      case 0:
        if (iVar4 == 0) {
          bVar1 = true;
          if ((*(int *)(param_1[0x112] + 0x14) == 1) || (*(int *)(param_1[0x109] + 0x14) == 1)) {
            bVar1 = false;
          }
          if (bVar1) {
            iVar2 = param_1[0x112];
            FUN_802bed24(iVar2);
            *(undefined4 *)(iVar2 + 0x14) = 1;
            param_1[0x1d] = 0xc;
            param_1[0x1b] = 0;
          }
          else {
            param_1[0x1b] = 0xc;
          }
        }
        break;
      case 1:
      case 9:
        if (iVar4 == 0) {
          piVar5 = &DAT_803486e8;
          iVar2 = 0;
          iVar4 = 0x25;
          do {
            if (((*piVar5 == 5) && (iVar3 = iVar2, piVar5[1] == 3)) ||
               ((iVar3 = iVar2 + 1, piVar5[2] == 5 && (piVar5[3] == 3)))) goto LAB_802c8644;
            piVar5 = piVar5 + 4;
            iVar2 = iVar2 + 2;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          iVar3 = -1;
LAB_802c8644:
          piVar5 = &DAT_803486e8;
          bVar1 = true;
          iVar2 = 0;
          iVar4 = 0x25;
          do {
            if (((*piVar5 == 4) && (iVar9 = iVar2, piVar5[1] == 2)) ||
               ((iVar9 = iVar2 + 1, piVar5[2] == 4 && (piVar5[3] == 2)))) goto LAB_802c86a8;
            piVar5 = piVar5 + 4;
            iVar2 = iVar2 + 2;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          iVar9 = -1;
LAB_802c86a8:
          piVar5 = &DAT_803486e8;
          iVar2 = 0;
          iVar4 = 0x25;
          do {
            if (((*piVar5 == 5) && (iVar8 = iVar2, piVar5[1] == 3)) ||
               ((iVar8 = iVar2 + 1, piVar5[2] == 5 && (piVar5[3] == 3)))) goto LAB_802c8708;
            piVar5 = piVar5 + 4;
            iVar2 = iVar2 + 2;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          iVar8 = -1;
LAB_802c8708:
          piVar5 = &DAT_803486e8;
          iVar2 = 0;
          iVar4 = 0x25;
          do {
            if (((*piVar5 == 4) && (iVar7 = iVar2, piVar5[1] == 0x13)) ||
               ((iVar7 = iVar2 + 1, piVar5[2] == 4 && (piVar5[3] == 0x13)))) goto LAB_802c8768;
            piVar5 = piVar5 + 4;
            iVar2 = iVar2 + 2;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          iVar7 = -1;
LAB_802c8768:
          piVar5 = &DAT_803486e8;
          iVar2 = 0;
          iVar4 = 0x25;
          do {
            if (((*piVar5 == 5) && (iVar6 = iVar2, piVar5[1] == 0x14)) ||
               ((iVar6 = iVar2 + 1, piVar5[2] == 5 && (piVar5[3] == 0x14)))) goto LAB_802c87c8;
            piVar5 = piVar5 + 4;
            iVar2 = iVar2 + 2;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          iVar6 = -1;
LAB_802c87c8:
          if ((((*(int *)(param_1[iVar9 + 0xbc] + 0x14) == 1) ||
               (*(int *)(param_1[iVar8 + 0xbc] + 0x14) == 1)) ||
              (*(int *)(param_1[iVar7 + 0xbc] + 0x14) == 1)) ||
             (*(int *)(param_1[iVar6 + 0xbc] + 0x14) == 1)) {
            bVar1 = false;
          }
          if (bVar1) {
            iVar2 = param_1[iVar3 + 0xbc];
            FUN_802bed24(iVar2);
            *(undefined4 *)(iVar2 + 0x14) = 1;
            param_1[0x1e] = iVar3;
            param_1[0x1c] = 0;
          }
          else {
            param_1[0x1c] = iVar3;
          }
        }
        else if (iVar4 == 1) {
          piVar5 = &DAT_803486e8;
          iVar2 = 0;
          iVar4 = 0x25;
          do {
            if (((*piVar5 == 5) && (iVar3 = iVar2, piVar5[1] == 0x14)) ||
               ((iVar3 = iVar2 + 1, piVar5[2] == 5 && (piVar5[3] == 0x14)))) goto LAB_802c88d8;
            piVar5 = piVar5 + 4;
            iVar2 = iVar2 + 2;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          iVar3 = -1;
LAB_802c88d8:
          piVar5 = &DAT_803486e8;
          bVar1 = true;
          iVar2 = 0;
          iVar4 = 0x25;
          do {
            if (((*piVar5 == 4) && (iVar9 = iVar2, piVar5[1] == 2)) ||
               ((iVar9 = iVar2 + 1, piVar5[2] == 4 && (piVar5[3] == 2)))) goto LAB_802c893c;
            piVar5 = piVar5 + 4;
            iVar2 = iVar2 + 2;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          iVar9 = -1;
LAB_802c893c:
          piVar5 = &DAT_803486e8;
          iVar2 = 0;
          iVar4 = 0x25;
          do {
            if (((*piVar5 == 5) && (iVar8 = iVar2, piVar5[1] == 3)) ||
               ((iVar8 = iVar2 + 1, piVar5[2] == 5 && (piVar5[3] == 3)))) goto LAB_802c899c;
            piVar5 = piVar5 + 4;
            iVar2 = iVar2 + 2;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          iVar8 = -1;
LAB_802c899c:
          piVar5 = &DAT_803486e8;
          iVar2 = 0;
          iVar4 = 0x25;
          do {
            if (((*piVar5 == 4) && (iVar7 = iVar2, piVar5[1] == 0x13)) ||
               ((iVar7 = iVar2 + 1, piVar5[2] == 4 && (piVar5[3] == 0x13)))) goto LAB_802c89fc;
            piVar5 = piVar5 + 4;
            iVar2 = iVar2 + 2;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          iVar7 = -1;
LAB_802c89fc:
          piVar5 = &DAT_803486e8;
          iVar2 = 0;
          iVar4 = 0x25;
          do {
            if (((*piVar5 == 5) && (iVar6 = iVar2, piVar5[1] == 0x14)) ||
               ((iVar6 = iVar2 + 1, piVar5[2] == 5 && (piVar5[3] == 0x14)))) goto LAB_802c8a5c;
            piVar5 = piVar5 + 4;
            iVar2 = iVar2 + 2;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          iVar6 = -1;
LAB_802c8a5c:
          if ((((*(int *)(param_1[iVar9 + 0xbc] + 0x14) == 1) ||
               (*(int *)(param_1[iVar8 + 0xbc] + 0x14) == 1)) ||
              (*(int *)(param_1[iVar7 + 0xbc] + 0x14) == 1)) ||
             (*(int *)(param_1[iVar6 + 0xbc] + 0x14) == 1)) {
            bVar1 = false;
          }
          if (bVar1) {
            iVar2 = param_1[iVar3 + 0xbc];
            FUN_802bed24(iVar2);
            *(undefined4 *)(iVar2 + 0x14) = 1;
            param_1[0x1e] = iVar3;
            param_1[0x1c] = 0;
          }
          else {
            param_1[0x1c] = iVar3;
          }
        }
        break;
      case 2:
        if (iVar4 == 1) {
          piVar5 = &DAT_803486e8;
          iVar2 = 0;
          iVar4 = 0x25;
          do {
            if (((*piVar5 == 6) && (iVar3 = iVar2, piVar5[1] == 7)) ||
               ((iVar3 = iVar2 + 1, piVar5[2] == 6 && (piVar5[3] == 7)))) goto LAB_802c8b6c;
            piVar5 = piVar5 + 4;
            iVar2 = iVar2 + 2;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          iVar3 = -1;
LAB_802c8b6c:
          iVar2 = param_1[iVar3 + 0xbc];
          FUN_802bed24(iVar2);
          *(undefined4 *)(iVar2 + 0x14) = 1;
        }
        break;
      case 3:
        if (iVar4 == 1) {
          piVar5 = &DAT_803486e8;
          iVar2 = 0;
          iVar4 = 0x25;
          do {
            if (((*piVar5 == 7) && (iVar3 = iVar2, piVar5[1] == 7)) ||
               ((iVar3 = iVar2 + 1, piVar5[2] == 7 && (piVar5[3] == 7)))) goto LAB_802c8bf4;
            piVar5 = piVar5 + 4;
            iVar2 = iVar2 + 2;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          iVar3 = -1;
LAB_802c8bf4:
          iVar2 = param_1[iVar3 + 0xbc];
          FUN_802bed24(iVar2);
          *(undefined4 *)(iVar2 + 0x14) = 1;
        }
        break;
      case 4:
        if (iVar4 == 1) {
          piVar5 = &DAT_803486e8;
          iVar2 = 0;
          iVar4 = 0x25;
          do {
            if (((*piVar5 == 8) && (iVar3 = iVar2, piVar5[1] == 7)) ||
               ((iVar3 = iVar2 + 1, piVar5[2] == 8 && (piVar5[3] == 7)))) goto LAB_802c8c7c;
            piVar5 = piVar5 + 4;
            iVar2 = iVar2 + 2;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          iVar3 = -1;
LAB_802c8c7c:
          iVar2 = param_1[iVar3 + 0xbc];
          FUN_802bed24(iVar2);
          *(undefined4 *)(iVar2 + 0x14) = 1;
        }
        break;
      case 5:
        if (iVar4 == 1) {
          piVar5 = &DAT_803486e8;
          iVar2 = 0;
          iVar4 = 0x25;
          do {
            if (((*piVar5 == 9) && (iVar3 = iVar2, piVar5[1] == 7)) ||
               ((iVar3 = iVar2 + 1, piVar5[2] == 9 && (piVar5[3] == 7)))) goto LAB_802c8d04;
            piVar5 = piVar5 + 4;
            iVar2 = iVar2 + 2;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          iVar3 = -1;
LAB_802c8d04:
          iVar2 = param_1[iVar3 + 0xbc];
          FUN_802bed24(iVar2);
          *(undefined4 *)(iVar2 + 0x14) = 1;
        }
        break;
      case 6:
        if (iVar4 == 1) {
          piVar5 = &DAT_803486e8;
          iVar2 = 0;
          iVar4 = 0x25;
          do {
            if (((*piVar5 == 10) && (iVar3 = iVar2, piVar5[1] == 7)) ||
               ((iVar3 = iVar2 + 1, piVar5[2] == 10 && (piVar5[3] == 7)))) goto LAB_802c8d8c;
            piVar5 = piVar5 + 4;
            iVar2 = iVar2 + 2;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          iVar3 = -1;
LAB_802c8d8c:
          iVar2 = param_1[iVar3 + 0xbc];
          FUN_802bed24(iVar2);
          *(undefined4 *)(iVar2 + 0x14) = 1;
        }
        break;
      case 7:
        if (iVar4 == 2) {
          piVar5 = &DAT_803486e8;
          iVar2 = 0;
          iVar4 = 0x25;
          do {
            if (((*piVar5 == 0x11) && (iVar3 = iVar2, piVar5[1] == 0xc)) ||
               ((iVar3 = iVar2 + 1, piVar5[2] == 0x11 && (piVar5[3] == 0xc)))) goto LAB_802c8e14;
            piVar5 = piVar5 + 4;
            iVar2 = iVar2 + 2;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          iVar3 = -1;
LAB_802c8e14:
          iVar2 = param_1[iVar3 + 0xbc];
          FUN_802bed24(iVar2);
          *(undefined4 *)(iVar2 + 0x14) = 1;
        }
        break;
      case 8:
        if (iVar4 == 2) {
          piVar5 = &DAT_803486e8;
          iVar2 = 0;
          iVar4 = 0x25;
          do {
            if (((*piVar5 == 0x12) && (iVar3 = iVar2, piVar5[1] == 0xc)) ||
               ((iVar3 = iVar2 + 1, piVar5[2] == 0x12 && (piVar5[3] == 0xc)))) goto LAB_802c8e9c;
            piVar5 = piVar5 + 4;
            iVar2 = iVar2 + 2;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          iVar3 = -1;
LAB_802c8e9c:
          iVar2 = param_1[iVar3 + 0xbc];
          FUN_802bed24(iVar2);
          *(undefined4 *)(iVar2 + 0x14) = 1;
        }
      }
    }
    else {
      iVar4 = param_1[4];
      piVar5 = &DAT_80348688;
      iVar3 = 0;
      if (0 < iVar4) {
        do {
          if ((iVar2 == *piVar5) && (piVar5[1] == 2)) goto LAB_802c8520;
          piVar5 = piVar5 + 2;
          iVar3 = iVar3 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      iVar3 = -1;
LAB_802c8520:
      iVar2 = param_1[iVar3 + 0xb0];
      FUN_802bed24(iVar2);
      *(undefined4 *)(iVar2 + 0x14) = 1;
    }
  }
  return;
}
