// ===== 8010d6f0 FUN_8010d6f0 =====

undefined4
FUN_8010d6f0(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint *param_10,int *param_11,int *param_12,undefined4 *param_13,int param_14,
            int param_15,undefined *param_16)

{
  undefined1 uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  bool bVar9;
  float *pfVar8;
  char cVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined *puVar15;
  uint uVar16;
  undefined8 uVar17;
  double dVar18;
  char local_c8;
  char local_c7 [3];
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [64];
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  longlong local_30;
  longlong local_28;
  longlong local_20;
  
  local_40 = 0x43300000;
  local_38 = 0x43300000;
  piVar3 = (int *)FUN_80097da4();
  uVar4 = FUN_800a3590(*piVar3);
  uVar2 = countLeadingZeros(uVar4);
  if (uVar2 >> 5 != 0) {
    iVar5 = FUN_80097da4();
    if (*(int *)(*(int *)(iVar5 + 0x4c) + 0x30) != 0) {
      iVar5 = FUN_80097da4();
      *(undefined4 *)(*(int *)(iVar5 + 0x4c) + 0x30) = 0;
      return 1;
    }
    iVar5 = FUN_80097da4();
    uVar6 = FUN_80096e1c(iVar5);
    if (uVar6 != 0) {
      return 1;
    }
  }
  uVar17 = FUN_800efc3c(param_9);
  if (uVar2 >> 5 != 0) {
    iVar5 = FUN_80097da4();
    uVar2 = FUN_80096e1c(iVar5);
    if (uVar2 != 0) {
      return 1;
    }
  }
  if (param_9 != 0xc2) {
    FUN_80097da4();
    puVar7 = (undefined4 *)FUN_8010ec78();
    param_12 = param_11;
    uVar17 = FUN_8010ecd8(puVar7,param_9,(int)param_10,(int)param_11);
  }
  puVar11 = param_10;
  piVar3 = param_11;
  iVar5 = FUN_800efb50(param_9,param_10,param_11);
  if (iVar5 == 1) {
    return 1;
  }
  if (iVar5 != 2) goto LAB_8010eba0;
  if (param_9 == 0x11b) {
    if ((-1 < (int)(6U - iRam8057114c | iRam8057114c - 6U)) && (iVar5 = FUN_800a7488(), iVar5 == 8))
    {
      FUN_80076a48(1);
    }
    goto LAB_8010eba0;
  }
  if (param_9 < 0x11b) {
    if (param_9 == 0xaa) {
      iVar5 = FUN_80097da4();
      FUN_800978dc(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar5,puVar11,
                   piVar3,param_12,param_13,param_14,param_15,param_16);
      DAT_80571184 = FUN_8010d284();
      uVar17 = FUN_80075520();
      FUN_80075998(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      goto LAB_8010eba0;
    }
    if (param_9 < 0xaa) {
      if (param_9 == 0x91) {
        uVar4 = FUN_8013fecc(*param_10);
        FUN_800a796c(uVar4,0);
        goto LAB_8010eba0;
      }
      if (param_9 < 0x91) {
        if (param_9 == 0x50) {
          FUN_8014d92c(*param_10);
          goto LAB_8010eba0;
        }
        if (param_9 < 0x50) {
          if (param_9 == 0x4c) goto LAB_8010eba0;
          if (0x4b < param_9) {
            if (param_9 == 0x4e) {
              iVar5 = FUN_8014d8ec(*param_10);
              piVar3 = (int *)FUN_80097da4();
              FUN_800a3220(*piVar3,iVar5,0);
            }
            else if (param_9 < 0x4e) {
              iVar5 = FUN_8014d8ac(*param_10);
              piVar3 = (int *)FUN_80097da4();
              FUN_800a3220(*piVar3,iVar5,0);
            }
            else {
              FUN_8014d968(*param_10);
            }
            goto LAB_8010eba0;
          }
          if (param_9 == 8) {
            uVar2 = FUN_80040b64();
            FUN_800a796c(uVar2 & 0xffff,0);
            goto LAB_8010eba0;
          }
          if ((param_9 < 8) || (param_9 < 0x4b)) goto LAB_8010eba0;
          goto LAB_8010dbec;
        }
        if (param_9 == 0x7d) {
          FUN_800a796c((&DAT_80499880)[*param_10 * 2],0);
          goto LAB_8010eba0;
        }
        if (0x7c < param_9) {
          if (param_9 < 0x90) {
            if (param_9 < 0x7f) {
              FUN_800a796c((uint)(byte)(&DAT_80499884)[*param_10 * 8],0);
            }
          }
          else {
            uVar4 = FUN_8013ffc8(*param_10);
            FUN_800a796c(uVar4,0);
          }
          goto LAB_8010eba0;
        }
        if ((0x5a < param_9) || (param_9 < 0x57)) goto LAB_8010eba0;
      }
      else {
        if (0x9c < param_9) {
          if (param_9 == 0xa1) {
            DAT_80499094 = 0;
            iVar5 = FUN_800a7854();
            if (iVar5 != 0) {
              FUN_8006c878(iVar5);
            }
          }
          else if (param_9 < 0xa1) {
            if (param_9 == 0x9f) {
              uVar2 = (uint)DAT_80499088 + DAT_8049e14c;
              if ((int)uVar2 < 1) {
                uVar2 = 0;
              }
              if (0xfffe < (int)uVar2) {
                uVar2 = 0xffff;
              }
              if ((int)uVar2 < 1) {
                uVar2 = 100;
              }
              DAT_8049908a = (undefined2)uVar2;
              if (0xfffe < (uVar2 & 0xffff)) {
                DAT_8049908a = 0xffff;
              }
            }
            else if (param_9 < 0x9f) {
              uVar2 = countLeadingZeros(param_10[1] - *param_10);
              FUN_800a796c(uVar2 >> 5,0);
            }
            else {
              DAT_8049908c = 10000;
            }
          }
          else if (param_9 == 0xa3) {
            FUN_8013fa88();
          }
          else if (param_9 < 0xa3) {
            FUN_8013f95c();
          }
          goto LAB_8010eba0;
        }
        if (param_9 == 0x96) {
          iVar5 = FUN_800a7488();
          FUN_800a796c(iVar5,0);
          goto LAB_8010eba0;
        }
        if (0x95 < param_9) {
          if (param_9 == 0x9a) {
            uVar2 = param_10[2];
            if (param_10[1] != 6) {
              if (param_10[1] == 5) {
                uVar2 = -uVar2;
              }
              iVar5 = FUN_8014d9a4(*param_10);
              uVar2 = uVar2 + iVar5;
            }
            if ((*param_10 == 0xe002) && (uVar6 = FUN_8014d9a4(0xe002), uVar2 != uVar6)) {
              FUN_8014da48(7);
            }
            FUN_8014d9dc(*param_10,uVar2);
          }
          else if ((param_9 < 0x9a) && (0x98 < param_9)) {
            uVar4 = FUN_8014d9a4(*param_10);
            FUN_800a796c(uVar4,0);
          }
          goto LAB_8010eba0;
        }
        if (param_9 == 0x93) {
          iVar5 = FUN_80097da4();
          FUN_802150a8(*(int *)(iVar5 + 0x60),*param_10,param_10[1],param_10[2]);
          goto LAB_8010eba0;
        }
        if (param_9 < 0x93) {
          uVar4 = FUN_8013ff20(*param_10);
          FUN_800a796c(uVar4,0);
          goto LAB_8010eba0;
        }
      }
      puVar15 = (undefined1 *)0x0;
      if (param_9 == 0x5a) {
        uVar17 = FUN_8010ca88(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              (int)auStack_90,-0x7fa8f828,*param_10,param_12,param_13,param_14,
                              param_15,param_16);
        FUN_80079e9c(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)auStack_80,
                     param_10[1],0x40,param_12,param_13,param_14,param_15,param_16);
        puVar15 = auStack_80;
      }
      else if (param_9 < 0x5a) {
        if (param_9 == 0x58) goto LAB_8010dc84;
        if (param_9 < 0x58) {
          if (0x56 < param_9) goto LAB_8010dc3c;
        }
        else {
          FUN_8010ca88(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)auStack_90,-0x7fa8f83a,*param_10,param_12,param_13,param_14,param_15,
                       param_16);
          puVar15 = (undefined *)thunk_FUN_800cd694(param_10[1]);
        }
      }
      else if (param_9 == 0x95) {
LAB_8010dc84:
        FUN_8010ca88(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)auStack_90,
                     -0x7fa8f830,*param_10,param_12,param_13,param_14,param_15,param_16);
        puVar15 = FUN_800a4140(param_10[1]);
      }
      else if ((param_9 < 0x95) && (0x93 < param_9)) {
LAB_8010dc3c:
        FUN_8010ca88(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)auStack_90,
                     -0x7fa8f842,*param_10,param_12,param_13,param_14,param_15,param_16);
        puVar15 = FUN_800a4050(param_10[1]);
      }
      if (puVar15 != (undefined1 *)0x0) {
        iVar5 = FUN_80097da4();
        FUN_800cdf5c(*(int *)(iVar5 + 0x50),(int)auStack_90,(int)puVar15);
      }
      goto LAB_8010eba0;
    }
    if (param_9 == 0xed) {
      FUN_8010d17c(param_10);
      goto LAB_8010eba0;
    }
    if (param_9 < 0xed) {
      if (param_9 == 0xcd) {
        iVar12 = 0x7fff;
        iVar5 = 0;
        iVar14 = 0;
        iVar13 = 0;
        if (0 < (int)param_11) {
          do {
            if (*(int *)((int)param_10 + iVar13) < iVar12) {
              iVar5 = iVar14;
              iVar12 = *(int *)((int)param_10 + iVar13);
            }
            iVar14 = iVar14 + 1;
            iVar13 = iVar13 + 4;
            param_11 = (int *)((int)param_11 + -1);
          } while (param_11 != (int *)0x0);
        }
        FUN_800a796c(iVar5,0);
        goto LAB_8010eba0;
      }
      if (param_9 < 0xcd) {
        if (param_9 < 0xc6) {
          if (param_9 == 0xc3) {
            iVar5 = FUN_80097da4();
            uVar4 = FUN_80215128(*(int *)(iVar5 + 0x60),*param_10,0);
            FUN_800a796c(uVar4,param_10[1]);
          }
          else if (param_9 < 0xc3) {
            if (0xc1 < param_9) {
              FUN_80097da4();
              iVar5 = FUN_8010ec78();
              FUN_8010ecb8(iVar5,*param_10,param_10[1]);
              return 0;
            }
          }
          else {
            FUN_800a796c(*param_10,0);
          }
        }
        else if (param_9 == 0xcb) {
          iVar5 = 0x7fff;
          iVar12 = 0;
          piVar3 = param_11;
          if (0 < (int)param_11) {
            do {
              if (*(int *)((int)param_10 + iVar12) <= iVar5) {
                iVar5 = *(int *)((int)param_10 + iVar12);
              }
              iVar12 = iVar12 + 4;
              piVar3 = (int *)((int)piVar3 + -1);
            } while (piVar3 != (int *)0x0);
          }
          if (param_11 == (int *)0x0) {
            iVar5 = 0;
          }
          FUN_800a796c(iVar5,0);
        }
        else if (param_9 < 0xcb) {
          if (0xc9 < param_9) {
            iVar5 = 0;
            iVar12 = 0;
            if (0 < (int)param_11) {
              do {
                if (iVar5 <= *(int *)((int)param_10 + iVar12)) {
                  iVar5 = *(int *)((int)param_10 + iVar12);
                }
                iVar12 = iVar12 + 4;
                param_11 = (int *)((int)param_11 + -1);
              } while (param_11 != (int *)0x0);
            }
            FUN_800a796c(iVar5,0);
          }
        }
        else {
          iVar12 = 0;
          iVar5 = 0;
          iVar14 = 0;
          iVar13 = 0;
          if (0 < (int)param_11) {
            do {
              if (iVar12 < *(int *)((int)param_10 + iVar13)) {
                iVar5 = iVar14;
                iVar12 = *(int *)((int)param_10 + iVar13);
              }
              iVar14 = iVar14 + 1;
              iVar13 = iVar13 + 4;
              param_11 = (int *)((int)param_11 + -1);
            } while (param_11 != (int *)0x0);
          }
          FUN_800a796c(iVar5,0);
        }
        goto LAB_8010eba0;
      }
      if (param_9 == 0xe1) {
        uVar2 = *param_10;
        bVar9 = false;
        if ((0x1cd < (int)uVar2) && ((int)uVar2 < 0x1f8)) {
          bVar9 = true;
        }
        if (bVar9) {
          uVar2 = countLeadingZeros((byte)(&DAT_80498f66)[uVar2] - 1);
          uVar2 = uVar2 >> 5;
        }
        else {
          uVar2 = 0;
        }
        FUN_800a796c(uVar2,0);
        goto LAB_8010eba0;
      }
      if (param_9 < 0xe1) {
        if (param_9 == 0xcf) {
          piVar3 = FUN_801567a0();
          (**(code **)(*piVar3 + 0x14))();
          FUN_80081434();
        }
        else if ((0xce < param_9) && (0xdf < param_9)) {
          uVar2 = *param_10;
          bVar9 = false;
          if ((0x1cd < (int)uVar2) && ((int)uVar2 < 0x1f8)) {
            bVar9 = true;
          }
          if (bVar9) {
            (&DAT_80498f66)[uVar2] = 1;
          }
        }
        goto LAB_8010eba0;
      }
      if (param_9 != 0xe7) goto LAB_8010eba0;
    }
    else {
      if (param_9 == 0xf9) {
        uStack_34 = *param_10 ^ 0x80000000;
        dVar18 = FUN_80262704((double)((FLOAT_80574104 *
                                       (float)((double)(CONCAT44(local_38,*param_10) ^ 0x80000000) -
                                              DOUBLE_80574118)) / FLOAT_80574108));
        local_30 = (longlong)(int)(FLOAT_8057410c * (float)dVar18);
        FUN_800a796c((int)(FLOAT_8057410c * (float)dVar18),0);
        goto LAB_8010eba0;
      }
      if (param_9 < 0xf9) {
        if (param_9 == 0xf5) {
          piVar3 = (int *)FUN_80118c38(4);
          FUN_8011922c(piVar3,*param_10 - 10,local_c7,(undefined1 *)0x0);
          FUN_800a796c((int)local_c7[0],0);
          goto LAB_8010eba0;
        }
        if (0xf4 < param_9) {
          if (param_9 == 0xf7) {
            FUN_8010d070(*param_10);
          }
          else if (param_9 < 0xf7) {
            piVar3 = (int *)FUN_80118c38(4);
            FUN_8011922c(piVar3,*param_10 - 10,(undefined1 *)0x0,&local_c8);
            FUN_800a796c((int)local_c8,0);
          }
          else {
            uStack_3c = *param_10 ^ 0x80000000;
            dVar18 = FUN_80262b10((double)((FLOAT_80574104 *
                                           (float)((double)(CONCAT44(local_40,*param_10) ^
                                                           0x80000000) - DOUBLE_80574118)) /
                                          FLOAT_80574108));
            local_30 = (longlong)(int)(FLOAT_8057410c * (float)dVar18);
            FUN_800a796c((int)(FLOAT_8057410c * (float)dVar18),0);
          }
          goto LAB_8010eba0;
        }
        if (param_9 != 0xf3) goto LAB_8010eba0;
      }
      else {
        if (param_9 == 0x113) {
          FUN_8010ced0(*param_10,param_10[1]);
          goto LAB_8010eba0;
        }
        if (0x112 < param_9) {
          if (param_9 == 0x119) {
            if ((-1 < (int)(6U - iRam8057114c | iRam8057114c - 6U)) &&
               (iVar5 = FUN_800a7488(), iVar5 == 4)) {
              FUN_80076a48(0);
            }
          }
          else if (((0x118 < param_9) && (-1 < (int)(6U - iRam8057114c | iRam8057114c - 6U))) &&
                  (iVar5 = FUN_800a7488(), iVar5 == 7)) {
            FUN_80076a48(2);
          }
          goto LAB_8010eba0;
        }
        if (param_9 == 0xfb) {
          FUN_8010d234(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*param_10);
          goto LAB_8010eba0;
        }
        if (0xfa < param_9) goto LAB_8010eba0;
      }
    }
  }
  else {
    if (param_9 == 0x15a) {
      uStack_34 = param_10[2] ^ 0x80000000;
      uStack_3c = param_10[1] ^ 0x80000000;
      local_98 = (float)((double)(CONCAT44(local_38,param_10[2]) ^ 0x80000000) - DOUBLE_80574118);
      uVar6 = *param_10;
      local_a0 = (float)((double)(CONCAT44(local_40,param_10[1]) ^ 0x80000000) - DOUBLE_80574118);
      local_9c = FLOAT_80574100;
      dVar18 = (double)FUN_80089fc8((double)local_a0,(double)local_98,
                                    &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
      local_9c = (float)dVar18;
      uStack_34 = param_10[3] ^ 0x80000000;
      uVar2 = (uint)((double)(CONCAT44(local_38,param_10[3]) ^ 0x80000000) - DOUBLE_80574118);
      local_30 = (longlong)(int)uVar2;
      dVar18 = FUN_800a685c(uVar2);
      FUN_8020e5bc(dVar18,uVar6);
      goto LAB_8010eba0;
    }
    if (param_9 < 0x15a) {
      if (param_9 == 0x13d) {
        iVar5 = FUN_80097da4();
        FUN_80213570(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     *(int *)(iVar5 + 0x60),*param_10,piVar3,param_12,param_13,param_14,param_15,
                     param_16);
        goto LAB_8010eba0;
      }
      if (param_9 < 0x13d) {
        if (param_9 == 0x126) {
          iVar5 = FUN_800a7488();
          if ((iVar5 == 7) && (piVar3 = (int *)FUN_801b0c80(), piVar3 != (int *)0x0)) {
            uStack_34 = param_10[1] ^ 0x80000000;
            uStack_3c = *param_10 ^ 0x80000000;
            local_bc = (float)((double)(CONCAT44(local_40,param_10[2]) ^ 0x80000000) -
                              DOUBLE_80574118);
            local_c0 = (float)((double)(CONCAT44(local_38,param_10[1]) ^ 0x80000000) -
                              DOUBLE_80574118);
            local_c4 = (float)((double)(CONCAT44(local_40,*param_10) ^ 0x80000000) - DOUBLE_80574118
                              );
            (**(code **)(*piVar3 + 0x1c))(piVar3,&local_c4);
            if (param_11 == (int *)0x4) {
              uStack_34 = param_10[3] ^ 0x80000000;
              (**(code **)(*piVar3 + 0x24))
                        ((double)(FLOAT_80574114 *
                                 (float)((double)(CONCAT44(local_38,param_10[3]) ^ 0x80000000) -
                                        DOUBLE_80574118)),piVar3);
            }
          }
        }
        else if (param_9 < 0x126) {
          if (param_9 == 0x11f) {
            iVar5 = FUN_800a7488();
            if (iVar5 == 7) {
              iVar5 = FUN_801b0c80();
              piVar3 = *(int **)(iVar5 + 0xbc);
              if (piVar3 != (int *)0x0) {
                iVar12 = piVar3[0x97];
                iVar5 = FUN_80097da4();
                cVar10 = FUN_800ed39c(*(int *)(iVar5 + 0xc),iVar12,0xd7);
                (**(code **)(*piVar3 + 0x54))((double)FLOAT_80574110,piVar3,(int)cVar10,1,0);
                local_b0 = FLOAT_80574100;
                local_b4 = FLOAT_80574100;
                local_b8 = FLOAT_80574100;
                (**(code **)(*DAT_804863d8 + 0x28))();
                FUN_801b0cec();
                FUN_801b0e38();
                FUN_801b0b54((int *)&local_b8);
              }
            }
          }
          else if (param_9 < 0x11f) {
            if (param_9 == 0x11d) {
              iVar5 = FUN_800a7488();
              if (iVar5 == 7) {
                FUN_800c4b50(DAT_804863d8);
                FUN_801b0718();
              }
            }
            else if ((0x11c < param_9) && (iVar5 = FUN_800a7488(), iVar5 == 7)) {
              piVar3 = (int *)FUN_800a4500(*param_10);
              FUN_801b08a8(piVar3);
              iVar12 = piVar3[0x97];
              iVar5 = FUN_80097da4();
              cVar10 = FUN_800ed39c(*(int *)(iVar5 + 0xc),iVar12,0x13);
              uVar4 = (**(code **)(*piVar3 + 0xac))(piVar3);
              (**(code **)(*piVar3 + 0xa8))(piVar3,0);
              (**(code **)(*piVar3 + 0x98))(piVar3);
              (**(code **)(*piVar3 + 0xa8))(piVar3,uVar4);
              (**(code **)(*piVar3 + 0x54))((double)FLOAT_80574110,piVar3,(int)cVar10,1,0);
            }
          }
          else if (param_9 == 0x122) {
            uVar1 = (&DAT_8049b036)[*param_10 * 0x38];
            FUN_800a7c60(*param_10,param_10[1]);
            (&DAT_8049b036)[*param_10 * 0x38] = uVar1;
          }
        }
        else if (param_9 == 0x132) {
          uVar2 = *param_10;
          iVar5 = FUN_80097da4();
          *(uint *)(*(int *)(iVar5 + 0x60) + 0x58) = (-uVar2 | uVar2) >> 0x1f;
        }
        else if (param_9 < 0x132) {
          if ((param_9 == 0x128) && (-1 < DAT_805711a4)) {
            uVar2 = 2;
            if (DAT_80571260 == 0) {
              bVar9 = FUN_80209b60(1);
              uVar2 = (uint)bVar9;
              DAT_80571260 = 1;
            }
            iVar5 = FUN_80209bbc(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 uVar2,puVar11,(int)piVar3,param_12,param_13,param_14,param_15,
                                 param_16);
            if (iVar5 == 0) {
              return 1;
            }
            DAT_80571260 = 0;
            thunk_FUN_80209afc();
          }
        }
        else if (param_9 == 0x138) {
          if ((int)(-*param_10 | *param_10) < 0) {
            DAT_8057118c = DAT_8057118c | 0x80;
          }
          else {
            DAT_8057118c = DAT_8057118c & 0xffffff7f;
          }
        }
        goto LAB_8010eba0;
      }
      if (param_9 == 0x150) {
        uVar2 = *param_10;
        if ((-1 < (int)uVar2) && ((int)uVar2 < 8)) {
          DAT_8057119c = DAT_8057119c | 1 << uVar2;
        }
        goto LAB_8010eba0;
      }
      if (param_9 < 0x150) {
        if (param_9 == 0x146) {
          iVar5 = FUN_80097da4();
          FUN_800a796c(*(undefined4 *)(*(int *)(iVar5 + 0x4c) + 0x48),0);
        }
        else if (param_9 < 0x146) {
          if (param_9 != 0x144) {
            if (param_9 < 0x144) {
              if (0x142 < param_9) {
                FUN_8013fbc0();
              }
            }
            else {
              uVar4 = FUN_8013ff74(*param_10);
              FUN_800a796c(uVar4,0);
            }
          }
        }
        else if (param_9 < 0x14f) {
          if ((param_9 < 0x148) && (iVar5 = FUN_800a7488(), iVar5 == 7)) {
            FUN_801b0fd8();
          }
        }
        else {
          uVar4 = FUN_800a7460();
          FUN_800a796c(uVar4,0);
        }
        goto LAB_8010eba0;
      }
      if (param_9 != 0x157) {
        if (param_9 < 0x157) {
          if (param_9 == 0x153) {
            uVar2 = *param_10;
            if ((-1 < (int)uVar2) && ((int)uVar2 < 0xd)) {
              FUN_8008bf2c(-0x7fb92738,uVar2 + 10);
            }
          }
          else if ((param_9 < 0x153) && (param_9 < 0x152)) {
            uVar2 = DAT_8057119c & 1 << *param_10;
            FUN_800a796c((-uVar2 | uVar2) >> 0x1f,0);
          }
        }
        else if (param_9 < 0x159) {
          iVar5 = FUN_800a7854();
          if (iVar5 != 0) {
            if (*(int *)(iVar5 + 0xa48) == 0) {
              uVar2 = 0;
            }
            else {
              uVar2 = (uint)*(byte *)(*(int *)(iVar5 + 0xa48) + 0x78);
            }
            FUN_800a796c(uVar2,0);
          }
        }
        else {
          iVar5 = FUN_800a7854();
          if (iVar5 != 0) {
            if (*(int *)(iVar5 + 0xa48) == 0) {
              uVar2 = 0;
            }
            else {
              uVar2 = (uint)*(byte *)(*(int *)(iVar5 + 0xa48) + 0x79);
            }
            FUN_800a796c(uVar2,0);
          }
        }
        goto LAB_8010eba0;
      }
LAB_8010dbec:
      FUN_8010d338(param_9,(int *)param_10);
      goto LAB_8010eba0;
    }
    if (param_9 == 0x16c) {
      uVar2 = *param_10;
      local_a4 = FLOAT_80574100;
      local_a8 = FLOAT_80574100;
      local_ac = FLOAT_80574100;
      iVar5 = FUN_800a7b08(uVar2);
      if (iVar5 != 0) {
        piVar3 = (int *)FUN_800a4500(uVar2);
        pfVar8 = (float *)(**(code **)(*piVar3 + 0x28))();
        local_ac = *pfVar8;
        local_a8 = pfVar8[1];
        local_a4 = pfVar8[2];
      }
      local_30 = (longlong)(int)local_ac;
      FUN_800a796c((int)local_ac,9);
      local_28 = (longlong)(int)local_a8;
      FUN_800a796c((int)local_a8,8);
      local_20 = (longlong)(int)local_a4;
      FUN_800a796c((int)local_a4,7);
      goto LAB_8010eba0;
    }
    if (param_9 < 0x16c) {
      if (param_9 == 0x163) {
        uVar2 = countLeadingZeros(*param_10 - 1);
        FUN_801b10dc(uVar2 >> 5);
      }
      else if (param_9 < 0x163) {
        if (param_9 != 0x15e) {
          if (param_9 < 0x15e) {
            if (param_9 == 0x15c) {
              FUN_8008c9b8(-0x7fb92738,*param_10,param_10[1],0);
            }
            else if (param_9 < 0x15c) {
              FUN_8020e554(*param_10,param_10[1]);
            }
            else {
              uVar2 = FUN_8010d430();
              FUN_800a796c(uVar2,0);
            }
          }
          else if (param_9 == 0x160) {
            FUN_800739d8();
          }
          else if (param_9 < 0x160) {
            if (*param_10 == 0) {
              DAT_8057118c = DAT_8057118c & 0xffffbfff;
            }
            else {
              DAT_8057118c = DAT_8057118c | 0x4000;
            }
          }
        }
      }
      else if (param_9 == 0x169) {
        uVar16 = *param_10;
        uVar2 = param_10[1] - uVar16;
        uStack_3c = uVar2 ^ 0x80000000;
        iVar5 = (int)ABS((float)((double)(CONCAT44(local_40,uVar2) ^ 0x80000000) - DOUBLE_80574118))
        ;
        local_30 = (longlong)iVar5;
        uVar2 = FUN_80040b64();
        uVar6 = iVar5 + 1;
        FUN_800a796c(uVar16 + (uVar2 - (uVar2 / uVar6) * uVar6),0);
      }
      else if (param_9 < 0x169) {
        if (param_9 == 0x166) {
          uVar4 = FUN_8010cff8(*param_10);
          piVar3 = (int *)FUN_80097da4();
          FUN_800a3220(*piVar3,uVar4,0);
        }
        else if ((param_9 < 0x166) && (param_9 < 0x165)) {
          uVar2 = *param_10;
          FUN_801b10dc(1);
          FUN_8010cf60(uVar2,0x13);
        }
      }
      else if (0x16a < param_9) {
        uVar2 = param_10[1];
        iVar5 = 0;
        if (uVar2 != 0) {
          uStack_34 = uVar2 ^ 0x80000000;
          uStack_3c = *param_10 ^ 0x80000000;
          iVar5 = (int)(((float)((double)(CONCAT44(local_40,*param_10) ^ 0x80000000) -
                                DOUBLE_80574118) /
                        (float)((double)(CONCAT44(local_38,uVar2) ^ 0x80000000) - DOUBLE_80574118))
                       * FLOAT_8057410c);
          local_30 = (longlong)iVar5;
        }
        FUN_800a796c(iVar5,0);
      }
      goto LAB_8010eba0;
    }
    if (param_9 == 0x18c) {
      FUN_80224f10(0);
      goto LAB_8010eba0;
    }
    if (0x18b < param_9) {
      if (param_9 == 0x21d) {
        FUN_8010d5f8(*param_10,param_10[1]);
      }
      else if (param_9 < 0x21d) {
        if (((param_9 == 0x21b) && (0 < (int)*param_10)) && ((int)param_10[1] < 0x21)) {
          iVar5 = FUN_80097da4();
          FUN_80213504(*(int *)(iVar5 + 0x60),*param_10,(-param_10[1] | param_10[1]) >> 0x1f);
        }
      }
      else if (param_9 == 0x221) {
        FUN_8013fb24();
      }
      goto LAB_8010eba0;
    }
    if (param_9 == 0x17e) {
      FUN_8010d4c0();
      goto LAB_8010eba0;
    }
    if (0x17d < param_9) {
      if (param_9 != 0x18a) {
        if (param_9 < 0x18a) {
          if (0x188 < param_9) {
            uVar2 = 0;
            iVar12 = 0x5d;
            iVar5 = 0;
            do {
              uVar2 = uVar2 + *(int *)((int)&DAT_80499880 + iVar5) +
                      *(int *)((int)&DAT_80499888 + iVar5) + *(int *)((int)&DAT_80499890 + iVar5) +
                      *(int *)((int)&DAT_80499898 + iVar5) + *(int *)((int)&DAT_804998a0 + iVar5) +
                      *(int *)((int)&DAT_804998a8 + iVar5) + *(int *)((int)&DAT_804998b0 + iVar5) +
                      *(int *)((int)&DAT_804998b8 + iVar5);
              iVar12 = iVar12 + -1;
              iVar5 = iVar5 + 0x40;
            } while (iVar12 != 0);
            if (0x7ffffffe < uVar2) {
              uVar2 = 0x7fffffff;
            }
            FUN_800a796c(uVar2,0);
          }
        }
        else {
          FUN_80224e9c((char)*param_10,0);
        }
      }
      goto LAB_8010eba0;
    }
    if (param_9 != 0x175) goto LAB_8010eba0;
  }
  FUN_8010cb80(param_9,param_10);
LAB_8010eba0:
  FUN_80097da4();
  iVar5 = FUN_8010ec78();
  FUN_8010ecac(iVar5);
  return 0;
}
