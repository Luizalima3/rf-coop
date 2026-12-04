// ===== 802c6a84 FUN_802c6a84 =====

/* WARNING: Removing unreachable block (ram,0x802c72f4) */
/* WARNING: Removing unreachable block (ram,0x802c72ec) */
/* WARNING: Removing unreachable block (ram,0x802c6a9c) */
/* WARNING: Removing unreachable block (ram,0x802c6a94) */

void FUN_802c6a84(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  double dVar7;
  undefined8 uVar8;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  undefined8 extraout_f1_05;
  undefined8 extraout_f1_06;
  double dVar9;
  double dVar10;
  undefined8 in_f4;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  
  if (param_1[5] == 2) {
    iVar1 = FUN_802c0f94();
    dVar7 = (double)(DAT_803489c4 * *(float *)(iVar1 + 8) * DAT_8034899c);
    dVar10 = (double)(DAT_803489c8 * *(float *)(iVar1 + 0xc) * DAT_8034899c);
    if (*(char *)((int)param_1 + 0x8f) != '\0') {
      dVar7 = (double)(float)(dVar7 * (double)*(float *)(param_1[1] + 0x34));
      dVar10 = (double)(float)(dVar10 * (double)*(float *)(param_1[1] + 0x38));
    }
    dVar9 = -dVar10;
    uVar8 = (**(code **)(*(int *)param_1[0x94] + 0x30))
                      (dVar7,(int *)param_1[0x94],param_2,*(undefined4 *)(iVar1 + 0x10),
                       *(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x18),iVar1);
    uVar2 = *(uint *)(iVar1 + 0x10);
    if (((uVar2 & 0x8000) == 0) || (param_1[5] != 2)) {
      if ((*param_1 == 1) && (param_1[5] == 2)) {
        if ((uVar2 & 0x1000) == 0) {
          if ((uVar2 & 0x10) != 0) {
            if (param_1[0x21] < 10) {
              iVar1 = param_1[0x21] + 0x15;
              piVar5 = &DAT_803486e8;
              iVar3 = 0;
              iVar6 = 0x25;
              do {
                if (((iVar1 == *piVar5) && (iVar4 = iVar3, piVar5[1] == 9)) ||
                   ((iVar4 = iVar3 + 1, iVar1 == piVar5[2] && (piVar5[3] == 9)))) goto LAB_802c7030;
                piVar5 = piVar5 + 4;
                iVar3 = iVar3 + 2;
                iVar6 = iVar6 + -1;
              } while (iVar6 != 0);
              iVar4 = -1;
LAB_802c7030:
              piVar5 = &DAT_803486e8;
              iVar1 = 0;
              *(undefined4 *)(param_1[iVar4 + 0xbc] + 0x14) = 0;
              iVar3 = 0x25;
              do {
                if (((param_1[0x21] + 0x15 == *piVar5) && (iVar6 = iVar1, piVar5[1] == 10)) ||
                   ((iVar6 = iVar1 + 1, param_1[0x21] + 0x15 == piVar5[2] && (piVar5[3] == 10))))
                goto LAB_802c70a8;
                piVar5 = piVar5 + 4;
                iVar1 = iVar1 + 2;
                iVar3 = iVar3 + -1;
              } while (iVar3 != 0);
              iVar6 = -1;
LAB_802c70a8:
              iVar1 = param_1[iVar6 + 0xbc];
              FUN_802bed24(iVar1);
              *(undefined4 *)(iVar1 + 0x14) = 1;
              piVar5 = &DAT_803486e8;
              iVar1 = 0;
              param_1[0x21] = param_1[0x21] + 1;
              iVar3 = 0x25;
              do {
                if (((*piVar5 == 0xc) && (iVar6 = iVar1, piVar5[1] == 5)) ||
                   ((iVar6 = iVar1 + 1, piVar5[2] == 0xc && (piVar5[3] == 5)))) goto LAB_802c712c;
                piVar5 = piVar5 + 4;
                iVar1 = iVar1 + 2;
                iVar3 = iVar3 + -1;
              } while (iVar3 != 0);
              iVar6 = -1;
LAB_802c712c:
              iVar1 = param_1[iVar6 + 0xbc];
              uVar8 = FUN_802bed24(iVar1);
              *(undefined4 *)(iVar1 + 0x14) = 1;
              if (param_1[0x21] == 10) {
                iVar1 = 0;
                if (*(code **)(param_1[1] + 0x14) != (code *)0x0) {
                  iVar1 = (**(code **)(param_1[1] + 0x14))(5,0xb);
                  uVar8 = extraout_f1_04;
                }
                if (iVar1 == 0) {
                  FUN_802c1e5c(uVar8,dVar9,dVar10,in_f4,in_f5,in_f6,in_f7,in_f8,0xb);
                }
                dVar10 = (double)DAT_80348988;
                iVar1 = 0;
                piVar5 = param_1;
                dVar7 = DAT_80348990;
                do {
                  FUN_802c0c38((double)(float)((double)(float)((double)(CONCAT44(0x43300000,
                                                                                 param_1[0x21]) ^
                                                                       0x80000000) - dVar7) / dVar10
                                              ),piVar5[0xab]);
                  FUN_802c0c40((int *)piVar5[0xab],1);
                  iVar1 = iVar1 + 1;
                  piVar5 = piVar5 + 1;
                } while (iVar1 < 4);
              }
              else {
                iVar1 = 0;
                if (*(code **)(param_1[1] + 0x14) != (code *)0x0) {
                  iVar1 = (**(code **)(param_1[1] + 0x14))(5,9);
                  uVar8 = extraout_f1_05;
                }
                if (iVar1 == 0) {
                  FUN_802c1e5c(uVar8,dVar9,dVar10,in_f4,in_f5,in_f6,in_f7,in_f8,9);
                }
                dVar10 = (double)DAT_80348988;
                iVar1 = 0;
                piVar5 = param_1;
                dVar7 = DAT_80348990;
                do {
                  FUN_802c0c38((double)(float)((double)(float)((double)(CONCAT44(0x43300000,
                                                                                 param_1[0x21]) ^
                                                                       0x80000000) - dVar7) / dVar10
                                              ),piVar5[0xab]);
                  FUN_802c0c40((int *)piVar5[0xab],1);
                  iVar1 = iVar1 + 1;
                  piVar5 = piVar5 + 1;
                } while (iVar1 < 4);
              }
            }
            else {
              iVar1 = 0;
              if (*(code **)(param_1[1] + 0x14) != (code *)0x0) {
                iVar1 = (**(code **)(param_1[1] + 0x14))(5,0xd);
                uVar8 = extraout_f1_06;
              }
              if (iVar1 == 0) {
                FUN_802c1e5c(uVar8,dVar9,dVar10,in_f4,in_f5,in_f6,in_f7,in_f8,0xd);
              }
            }
          }
        }
        else {
          iVar1 = param_1[0x21];
          if (iVar1 < 1) {
            iVar1 = 0;
            if (*(code **)(param_1[1] + 0x14) != (code *)0x0) {
              iVar1 = (**(code **)(param_1[1] + 0x14))(5,0xd);
              uVar8 = extraout_f1_03;
            }
            if (iVar1 == 0) {
              FUN_802c1e5c(uVar8,dVar9,dVar10,in_f4,in_f5,in_f6,in_f7,in_f8,0xd);
            }
          }
          else {
            param_1[0x21] = iVar1 + -1;
            piVar5 = &DAT_803486e8;
            iVar3 = 0;
            iVar6 = 0x25;
            do {
              if (((iVar1 + 0x14 == *piVar5) && (iVar4 = iVar3, piVar5[1] == 10)) ||
                 ((iVar4 = iVar3 + 1, iVar1 + 0x14 == piVar5[2] && (piVar5[3] == 10))))
              goto LAB_802c6d64;
              piVar5 = piVar5 + 4;
              iVar3 = iVar3 + 2;
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
            iVar4 = -1;
LAB_802c6d64:
            piVar5 = &DAT_803486e8;
            iVar1 = 0;
            *(undefined4 *)(param_1[iVar4 + 0xbc] + 0x14) = 0;
            iVar3 = 0x25;
            do {
              if (((param_1[0x21] + 0x15 == *piVar5) && (iVar6 = iVar1, piVar5[1] == 9)) ||
                 ((iVar6 = iVar1 + 1, param_1[0x21] + 0x15 == piVar5[2] && (piVar5[3] == 9))))
              goto LAB_802c6ddc;
              piVar5 = piVar5 + 4;
              iVar1 = iVar1 + 2;
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
            iVar6 = -1;
LAB_802c6ddc:
            iVar1 = param_1[iVar6 + 0xbc];
            FUN_802bed24(iVar1);
            *(undefined4 *)(iVar1 + 0x14) = 1;
            piVar5 = &DAT_803486e8;
            iVar1 = 0;
            iVar3 = 0x25;
            do {
              if (((*piVar5 == 0xb) && (iVar6 = iVar1, piVar5[1] == 5)) ||
                 ((iVar6 = iVar1 + 1, piVar5[2] == 0xb && (piVar5[3] == 5)))) goto LAB_802c6e54;
              piVar5 = piVar5 + 4;
              iVar1 = iVar1 + 2;
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
            iVar6 = -1;
LAB_802c6e54:
            iVar1 = param_1[iVar6 + 0xbc];
            uVar8 = FUN_802bed24(iVar1);
            *(undefined4 *)(iVar1 + 0x14) = 1;
            if (param_1[0x21] == 0) {
              iVar1 = 0;
              if (*(code **)(param_1[1] + 0x14) != (code *)0x0) {
                iVar1 = (**(code **)(param_1[1] + 0x14))(5,0xc);
                uVar8 = extraout_f1_01;
              }
              if (iVar1 == 0) {
                FUN_802c1e5c(uVar8,dVar9,dVar10,in_f4,in_f5,in_f6,in_f7,in_f8,0xc);
              }
              dVar10 = (double)DAT_80348988;
              iVar1 = 0;
              piVar5 = param_1;
              dVar7 = DAT_80348990;
              do {
                FUN_802c0c38((double)(float)((double)(float)((double)(CONCAT44(0x43300000,
                                                                               param_1[0x21]) ^
                                                                     0x80000000) - dVar7) / dVar10),
                             piVar5[0xab]);
                FUN_802c0c40((int *)piVar5[0xab],1);
                iVar1 = iVar1 + 1;
                piVar5 = piVar5 + 1;
              } while (iVar1 < 4);
            }
            else {
              iVar1 = 0;
              if (*(code **)(param_1[1] + 0x14) != (code *)0x0) {
                iVar1 = (**(code **)(param_1[1] + 0x14))(5,10);
                uVar8 = extraout_f1_02;
              }
              if (iVar1 == 0) {
                FUN_802c1e5c(uVar8,dVar9,dVar10,in_f4,in_f5,in_f6,in_f7,in_f8,10);
              }
              dVar10 = (double)DAT_80348988;
              iVar1 = 0;
              piVar5 = param_1;
              dVar7 = DAT_80348990;
              do {
                FUN_802c0c38((double)(float)((double)(float)((double)(CONCAT44(0x43300000,
                                                                               param_1[0x21]) ^
                                                                     0x80000000) - dVar7) / dVar10),
                             piVar5[0xab]);
                FUN_802c0c40((int *)piVar5[0xab],1);
                iVar1 = iVar1 + 1;
                piVar5 = piVar5 + 1;
              } while (iVar1 < 4);
            }
          }
        }
      }
    }
    else if (*param_1 == 1) {
      dVar7 = (double)DAT_803489cc;
      (**(code **)(*(int *)param_1[0x94] + 0x30))
                ((double)DAT_80348960,(int *)param_1[0x94],param_2,0,0,0,0);
      iVar1 = param_1[0x10a];
      FUN_802bed24(iVar1);
      *(undefined4 *)(iVar1 + 0x14) = 1;
      param_1[6] = 2;
      iVar1 = param_1[0x108];
      FUN_802bed24(iVar1);
      *(undefined4 *)(iVar1 + 0x14) = 1;
      iVar1 = param_1[0x111];
      uVar8 = FUN_802bed24(iVar1);
      *(undefined4 *)(iVar1 + 0x14) = 1;
      param_1[5] = 10;
      iVar1 = 0;
      *param_1 = 0;
      if (*(code **)(param_1[1] + 0x14) != (code *)0x0) {
        iVar1 = (**(code **)(param_1[1] + 0x14))(5,8);
        uVar8 = extraout_f1;
      }
      if (iVar1 == 0) {
        FUN_802c1e5c(uVar8,dVar7,dVar10,in_f4,in_f5,in_f6,in_f7,in_f8,8);
      }
    }
    else if (*param_1 == 0) {
      if (*(int *)(param_1[0x109] + 0x14) == 1) {
        *(undefined4 *)(param_1[0x109] + 0x14) = 0;
      }
      if (*(int *)(param_1[0x112] + 0x14) == 1) {
        *(undefined4 *)(param_1[0x112] + 0x14) = 0;
      }
      param_1[0x2e] = 0;
      param_1[6] = 4;
      iVar1 = param_1[0x10a];
      uVar8 = FUN_802bed24(iVar1);
      *(undefined4 *)(iVar1 + 0x14) = 1;
      iVar1 = 0;
      param_1[5] = 0xe;
      if (*(code **)(param_1[1] + 0x14) != (code *)0x0) {
        iVar1 = (**(code **)(param_1[1] + 0x14))(5,1);
        uVar8 = extraout_f1_00;
      }
      if (iVar1 == 0) {
        FUN_802c1e5c(uVar8,dVar9,dVar10,in_f4,in_f5,in_f6,in_f7,in_f8,1);
      }
    }
  }
  else if ((((*param_1 == 1) && (param_1[5] == 5)) &&
           (*(int *)(param_1[param_1[6] + 0x106] + 0x14) != 1)) &&
          (iVar1 = FUN_802c0f94(), *(int *)(iVar1 + 0x10) != 0)) {
    param_1[7] = param_1[0x187];
  }
  return;
}
