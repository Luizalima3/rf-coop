// ===== 8021b37c FUN_8021b37c =====

/* WARNING: Removing unreachable block (ram,0x8021d5c4) */
/* WARNING: Removing unreachable block (ram,0x8021d5bc) */
/* WARNING: Removing unreachable block (ram,0x8021b394) */
/* WARNING: Removing unreachable block (ram,0x8021b38c) */

void FUN_8021b37c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  int *piVar15;
  float *pfVar16;
  int iVar17;
  int iVar18;
  undefined4 *puVar19;
  int iVar20;
  uint uVar21;
  double in_f30;
  double dVar22;
  double in_f31;
  double dVar23;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar24;
  float afStack_5b8 [80];
  undefined1 *local_478;
  float local_470 [80];
  int local_328 [80];
  int local_1e0 [80];
  undefined *local_98;
  int *local_94;
  uint local_90;
  int local_8c;
  int local_88;
  undefined4 local_80;
  uint uStack_7c;
  undefined4 local_78;
  uint uStack_74;
  longlong local_70;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar24 = FUN_802559d8();
  iVar18 = (int)uVar24;
  local_80 = 0x43300000;
  local_78 = 0x43300000;
  if (iVar18 != param_3) {
    if (iVar18 == -1) {
      if (param_3 == 3) goto LAB_8021d5b8;
      iVar18 = 3;
    }
    if (param_3 == -1) {
      if (iVar18 == 3) goto LAB_8021d5b8;
      iVar18 = 3;
    }
    local_94 = (int *)0x0;
    local_90 = 0;
    local_8c = 0;
    local_88 = 4;
    local_98 = &DAT_80378798;
    iVar20 = 10;
    piVar10 = local_1e0;
    piVar12 = local_328;
    pfVar16 = local_470;
    iVar17 = 0;
    do {
      iVar13 = iVar17;
      *piVar10 = 0;
      iVar17 = iVar13 + 8;
      *piVar12 = 0;
      *pfVar16 = FLOAT_80576a18;
      piVar10[1] = 0;
      piVar12[1] = 0;
      pfVar16[1] = FLOAT_80576a18;
      piVar10[2] = 0;
      piVar12[2] = 0;
      pfVar16[2] = FLOAT_80576a18;
      piVar10[3] = 0;
      piVar12[3] = 0;
      pfVar16[3] = FLOAT_80576a18;
      piVar10[4] = 0;
      piVar12[4] = 0;
      pfVar16[4] = FLOAT_80576a18;
      piVar10[5] = 0;
      piVar12[5] = 0;
      pfVar16[5] = FLOAT_80576a18;
      piVar10[6] = 0;
      piVar12[6] = 0;
      pfVar16[6] = FLOAT_80576a18;
      piVar10[7] = 0;
      piVar10 = piVar10 + 8;
      piVar12[7] = 0;
      piVar12 = piVar12 + 8;
      pfVar16[7] = FLOAT_80576a18;
      pfVar16 = pfVar16 + 8;
      iVar20 = iVar20 + -1;
    } while (iVar20 != 0);
    local_1e0[iVar17] = 0;
    local_328[iVar17] = 0;
    local_470[iVar17] = FLOAT_80576a18;
    local_1e0[iVar13 + 9] = 0;
    local_328[iVar13 + 9] = 0;
    local_470[iVar13 + 9] = FLOAT_80576a18;
    iVar17 = local_90 + 1;
    DAT_80571418 = afStack_5b8;
    local_478 = (undefined1 *)register0x00000004;
    if (local_8c < iVar17) {
      iVar20 = local_88 * ((iVar17 + local_88 + -1) / local_88);
      piVar10 = (int *)FUN_80097e5c();
      iVar17 = iVar20 * 4;
      if (iVar17 == 0) {
        piVar10 = (int *)0x0;
      }
      else if (piVar10[4] == 0) {
        if (piVar10[8] == 0) {
          piVar10 = (int *)FUN_80040cd8(*piVar10,iVar17,piVar10[3],piVar10 + 6);
        }
        else {
          piVar10 = (int *)FUN_80094e80((int)(piVar10 + 9),0x20,iVar17);
        }
      }
      else {
        piVar10 = (int *)FUN_80040db8(*piVar10,iVar17,piVar10[3],piVar10 + 6);
      }
      uVar11 = local_90;
      if (piVar10 != (int *)0x0) {
        iVar17 = 0;
        if (0 < (int)local_90) {
          if (8 < (int)local_90) {
            bVar2 = false;
            if ((-1 < (int)local_90) && ((int)local_90 < 0x7fffffff)) {
              bVar2 = true;
            }
            if (bVar2) {
              uVar21 = local_90 - 1 >> 3;
              iVar13 = 0;
              piVar12 = piVar10;
              if (0 < (int)(local_90 + -8)) {
                do {
                  iVar17 = iVar17 + 8;
                  *piVar12 = *(int *)((int)local_94 + iVar13);
                  piVar12[1] = *(int *)((int)local_94 + iVar13 + 4);
                  piVar12[2] = *(int *)((int)local_94 + iVar13 + 8);
                  piVar12[3] = *(int *)((int)local_94 + iVar13 + 0xc);
                  piVar12[4] = *(int *)((int)local_94 + iVar13 + 0x10);
                  piVar12[5] = *(int *)((int)local_94 + iVar13 + 0x14);
                  piVar12[6] = *(int *)((int)local_94 + iVar13 + 0x18);
                  piVar12[7] = *(int *)((int)local_94 + iVar13 + 0x1c);
                  piVar12 = piVar12 + 8;
                  uVar21 = uVar21 - 1;
                  iVar13 = iVar13 + 0x20;
                } while (uVar21 != 0);
              }
            }
          }
          iVar13 = iVar17 * 4;
          iVar7 = local_90 - iVar17;
          piVar12 = piVar10 + iVar17;
          if (iVar17 < (int)local_90) {
            do {
              piVar15 = (int *)((int)local_94 + iVar13);
              iVar13 = iVar13 + 4;
              *piVar12 = *piVar15;
              piVar12 = piVar12 + 1;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
          }
        }
        (**(code **)(local_98 + 0xc))(&local_98);
      }
      local_94 = piVar10;
      local_8c = iVar20;
      local_90 = uVar11;
    }
    else if ((iVar17 < local_8c / 2 + local_88 + -1) || (iVar17 == 0)) {
      piVar10 = (int *)0x0;
      iVar17 = local_88 * ((iVar17 + local_88 + -1) / local_88);
      if (iVar17 != 0) {
        piVar10 = (int *)FUN_80097e5c();
        iVar20 = iVar17 * 4;
        if (iVar20 == 0) {
          piVar10 = (int *)0x0;
        }
        else if (piVar10[4] == 0) {
          if (piVar10[8] == 0) {
            piVar10 = (int *)FUN_80040cd8(*piVar10,iVar20,piVar10[3],piVar10 + 6);
          }
          else {
            piVar10 = (int *)FUN_80094e80((int)(piVar10 + 9),0x20,iVar20);
          }
        }
        else {
          piVar10 = (int *)FUN_80040db8(*piVar10,iVar20,piVar10[3],piVar10 + 6);
        }
      }
      uVar11 = local_90;
      if (local_94 != (int *)0x0) {
        iVar20 = 0;
        if (0 < (int)local_90) {
          if (8 < (int)local_90) {
            bVar2 = false;
            if ((-1 < (int)local_90) && ((int)local_90 < 0x7fffffff)) {
              bVar2 = true;
            }
            if (bVar2) {
              uVar21 = local_90 - 1 >> 3;
              iVar13 = 0;
              piVar12 = piVar10;
              if (0 < (int)(local_90 + -8)) {
                do {
                  iVar20 = iVar20 + 8;
                  *piVar12 = *(int *)((int)local_94 + iVar13);
                  piVar12[1] = *(int *)((int)local_94 + iVar13 + 4);
                  piVar12[2] = *(int *)((int)local_94 + iVar13 + 8);
                  piVar12[3] = *(int *)((int)local_94 + iVar13 + 0xc);
                  piVar12[4] = *(int *)((int)local_94 + iVar13 + 0x10);
                  piVar12[5] = *(int *)((int)local_94 + iVar13 + 0x14);
                  piVar12[6] = *(int *)((int)local_94 + iVar13 + 0x18);
                  piVar12[7] = *(int *)((int)local_94 + iVar13 + 0x1c);
                  piVar12 = piVar12 + 8;
                  uVar21 = uVar21 - 1;
                  iVar13 = iVar13 + 0x20;
                } while (uVar21 != 0);
              }
            }
          }
          iVar13 = iVar20 * 4;
          iVar7 = local_90 - iVar20;
          piVar12 = piVar10 + iVar20;
          if (iVar20 < (int)local_90) {
            do {
              piVar15 = (int *)((int)local_94 + iVar13);
              iVar13 = iVar13 + 4;
              *piVar12 = *piVar15;
              piVar12 = piVar12 + 1;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
          }
        }
        (**(code **)(local_98 + 0xc))(&local_98);
      }
      local_94 = piVar10;
      local_8c = iVar17;
      local_90 = uVar11;
    }
    dVar23 = DOUBLE_80576a20;
    local_94[local_90] = iVar18;
    dVar22 = (double)FLOAT_80576a1c;
    local_90 = local_90 + 1;
    while (0 < (int)local_90) {
      iVar17 = local_90 - 1;
      iVar18 = iVar17 * 4;
      iVar20 = local_94[iVar17];
      if (0 < (int)local_90) {
        for (; uVar11 = local_90 - 1, iVar17 < (int)uVar11; iVar17 = iVar17 + 1) {
          puVar19 = (undefined4 *)((int)local_94 + iVar18);
          iVar18 = iVar18 + 4;
          *puVar19 = puVar19[1];
        }
        local_90 = uVar11;
        if (local_8c < (int)uVar11) {
          iVar17 = local_88 * ((int)(uVar11 + local_88 + -1) / local_88);
          piVar10 = (int *)FUN_80097e5c();
          iVar18 = iVar17 * 4;
          if (iVar18 == 0) {
            piVar10 = (int *)0x0;
          }
          else if (piVar10[4] == 0) {
            if (piVar10[8] == 0) {
              piVar10 = (int *)FUN_80040cd8(*piVar10,iVar18,piVar10[3],piVar10 + 6);
            }
            else {
              piVar10 = (int *)FUN_80094e80((int)(piVar10 + 9),0x20,iVar18);
            }
          }
          else {
            piVar10 = (int *)FUN_80040db8(*piVar10,iVar18,piVar10[3],piVar10 + 6);
          }
          uVar11 = local_90;
          if (piVar10 != (int *)0x0) {
            iVar18 = 0;
            if (0 < (int)local_90) {
              if (8 < (int)local_90) {
                bVar2 = false;
                if ((-1 < (int)local_90) && ((int)local_90 < 0x7fffffff)) {
                  bVar2 = true;
                }
                if (bVar2) {
                  uVar21 = local_90 - 1 >> 3;
                  iVar13 = 0;
                  piVar12 = piVar10;
                  if (0 < (int)(local_90 - 8)) {
                    do {
                      iVar18 = iVar18 + 8;
                      *piVar12 = *(int *)((int)local_94 + iVar13);
                      piVar12[1] = *(int *)((int)local_94 + iVar13 + 4);
                      piVar12[2] = *(int *)((int)local_94 + iVar13 + 8);
                      piVar12[3] = *(int *)((int)local_94 + iVar13 + 0xc);
                      piVar12[4] = *(int *)((int)local_94 + iVar13 + 0x10);
                      piVar12[5] = *(int *)((int)local_94 + iVar13 + 0x14);
                      piVar12[6] = *(int *)((int)local_94 + iVar13 + 0x18);
                      piVar12[7] = *(int *)((int)local_94 + iVar13 + 0x1c);
                      piVar12 = piVar12 + 8;
                      uVar21 = uVar21 - 1;
                      iVar13 = iVar13 + 0x20;
                    } while (uVar21 != 0);
                  }
                }
              }
              iVar13 = iVar18 * 4;
              iVar7 = local_90 - iVar18;
              piVar12 = piVar10 + iVar18;
              if (iVar18 < (int)local_90) {
                do {
                  piVar15 = (int *)((int)local_94 + iVar13);
                  iVar13 = iVar13 + 4;
                  *piVar12 = *piVar15;
                  piVar12 = piVar12 + 1;
                  iVar7 = iVar7 + -1;
                } while (iVar7 != 0);
              }
            }
            (**(code **)(local_98 + 0xc))(&local_98);
            local_90 = uVar11;
          }
          local_94 = piVar10;
          local_8c = iVar17;
        }
        else if (((int)uVar11 < local_8c / 2 + local_88 + -1) || (uVar11 == 0)) {
          piVar10 = (int *)0x0;
          iVar18 = local_88 * ((int)(uVar11 + local_88 + -1) / local_88);
          if (iVar18 != 0) {
            piVar10 = (int *)FUN_80097e5c();
            iVar17 = iVar18 * 4;
            if (iVar17 == 0) {
              piVar10 = (int *)0x0;
            }
            else if (piVar10[4] == 0) {
              if (piVar10[8] == 0) {
                piVar10 = (int *)FUN_80040cd8(*piVar10,iVar17,piVar10[3],piVar10 + 6);
              }
              else {
                piVar10 = (int *)FUN_80094e80((int)(piVar10 + 9),0x20,iVar17);
              }
            }
            else {
              piVar10 = (int *)FUN_80040db8(*piVar10,iVar17,piVar10[3],piVar10 + 6);
            }
          }
          uVar11 = local_90;
          if (local_94 != (int *)0x0) {
            iVar17 = 0;
            if (0 < (int)local_90) {
              if (8 < (int)local_90) {
                bVar2 = false;
                if ((-1 < (int)local_90) && ((int)local_90 < 0x7fffffff)) {
                  bVar2 = true;
                }
                if (bVar2) {
                  uVar21 = local_90 - 1 >> 3;
                  iVar13 = 0;
                  piVar12 = piVar10;
                  if (0 < (int)(local_90 - 8)) {
                    do {
                      iVar17 = iVar17 + 8;
                      *piVar12 = *(int *)((int)local_94 + iVar13);
                      piVar12[1] = *(int *)((int)local_94 + iVar13 + 4);
                      piVar12[2] = *(int *)((int)local_94 + iVar13 + 8);
                      piVar12[3] = *(int *)((int)local_94 + iVar13 + 0xc);
                      piVar12[4] = *(int *)((int)local_94 + iVar13 + 0x10);
                      piVar12[5] = *(int *)((int)local_94 + iVar13 + 0x14);
                      piVar12[6] = *(int *)((int)local_94 + iVar13 + 0x18);
                      piVar12[7] = *(int *)((int)local_94 + iVar13 + 0x1c);
                      piVar12 = piVar12 + 8;
                      uVar21 = uVar21 - 1;
                      iVar13 = iVar13 + 0x20;
                    } while (uVar21 != 0);
                  }
                }
              }
              iVar13 = iVar17 * 4;
              iVar7 = local_90 - iVar17;
              piVar12 = piVar10 + iVar17;
              if (iVar17 < (int)local_90) {
                do {
                  piVar15 = (int *)((int)local_94 + iVar13);
                  iVar13 = iVar13 + 4;
                  *piVar12 = *piVar15;
                  piVar12 = piVar12 + 1;
                  iVar7 = iVar7 + -1;
                } while (iVar7 != 0);
              }
            }
            (**(code **)(local_98 + 0xc))(&local_98);
            local_90 = uVar11;
          }
          local_94 = piVar10;
          local_8c = iVar18;
        }
      }
      local_328[iVar20] = local_1e0[iVar20];
      if (iVar20 == param_3) {
        local_98 = &DAT_803787a8;
        (*(code *)PTR_FUN_803787b4)(&local_98);
        goto LAB_8021d5b8;
      }
      for (puVar19 = *(undefined4 **)(*(int *)((int)((ulonglong)uVar24 >> 0x20) + 8) + iVar20 * 4);
          puVar19 != (undefined4 *)0x0; puVar19 = (undefined4 *)puVar19[1]) {
        piVar10 = (int *)*puVar19;
        iVar18 = *piVar10;
        if (iVar20 == iVar18) {
          iVar18 = piVar10[1];
        }
        uVar11 = (uint)((double)local_470[iVar20] + dVar22);
        local_70 = (longlong)(int)uVar11;
        if (local_1e0[iVar18] == 0) {
          iVar13 = 0;
          uStack_7c = uVar11 ^ 0x80000000;
          iVar17 = 0;
          uStack_74 = uVar11 ^ 0x80000000;
          uVar6 = CONCAT44(local_78,uVar11);
          afStack_5b8[iVar18] =
               (float)((double)(float)((double)(CONCAT44(local_80,uVar11) ^ 0x80000000) - dVar23) +
                      dVar22);
          local_470[iVar18] = (float)((double)(uVar6 ^ 0x80000000) - dVar23);
LAB_8021c378:
          if (iVar13 < (int)local_90) {
            iVar7 = FUN_8021b34c(*(int *)((int)local_94 + iVar17),iVar18);
            if (iVar7 < 1) goto LAB_8021c370;
            iVar17 = local_90 + 1;
            if (local_8c < iVar17) {
              iVar7 = local_88 * ((iVar17 + local_88 + -1) / local_88);
              piVar12 = (int *)FUN_80097e5c();
              iVar17 = iVar7 * 4;
              if (iVar17 == 0) {
                piVar12 = (int *)0x0;
              }
              else if (piVar12[4] == 0) {
                if (piVar12[8] == 0) {
                  piVar12 = (int *)FUN_80040cd8(*piVar12,iVar17,piVar12[3],piVar12 + 6);
                }
                else {
                  piVar12 = (int *)FUN_80094e80((int)(piVar12 + 9),0x20,iVar17);
                }
              }
              else {
                piVar12 = (int *)FUN_80040db8(*piVar12,iVar17,piVar12[3],piVar12 + 6);
              }
              uVar11 = local_90;
              if (piVar12 != (int *)0x0) {
                iVar17 = 0;
                if (0 < (int)local_90) {
                  if (8 < (int)local_90) {
                    bVar2 = false;
                    if ((-1 < (int)local_90) && ((int)local_90 < 0x7fffffff)) {
                      bVar2 = true;
                    }
                    if (bVar2) {
                      uVar21 = local_90 - 1 >> 3;
                      iVar9 = 0;
                      piVar15 = piVar12;
                      if (0 < (int)(local_90 - 8)) {
                        do {
                          iVar17 = iVar17 + 8;
                          *piVar15 = *(int *)((int)local_94 + iVar9);
                          piVar15[1] = *(int *)((int)local_94 + iVar9 + 4);
                          piVar15[2] = *(int *)((int)local_94 + iVar9 + 8);
                          piVar15[3] = *(int *)((int)local_94 + iVar9 + 0xc);
                          piVar15[4] = *(int *)((int)local_94 + iVar9 + 0x10);
                          piVar15[5] = *(int *)((int)local_94 + iVar9 + 0x14);
                          piVar15[6] = *(int *)((int)local_94 + iVar9 + 0x18);
                          piVar15[7] = *(int *)((int)local_94 + iVar9 + 0x1c);
                          piVar15 = piVar15 + 8;
                          uVar21 = uVar21 - 1;
                          iVar9 = iVar9 + 0x20;
                        } while (uVar21 != 0);
                      }
                    }
                  }
                  iVar9 = iVar17 * 4;
                  iVar8 = local_90 - iVar17;
                  piVar15 = piVar12 + iVar17;
                  if (iVar17 < (int)local_90) {
                    do {
                      piVar1 = (int *)((int)local_94 + iVar9);
                      iVar9 = iVar9 + 4;
                      *piVar15 = *piVar1;
                      piVar15 = piVar15 + 1;
                      iVar8 = iVar8 + -1;
                    } while (iVar8 != 0);
                  }
                }
                (**(code **)(local_98 + 0xc))(&local_98);
              }
              local_94 = piVar12;
              local_8c = iVar7;
              local_90 = uVar11;
            }
            else if ((iVar17 < local_8c / 2 + local_88 + -1) || (iVar17 == 0)) {
              piVar12 = (int *)0x0;
              iVar17 = local_88 * ((iVar17 + local_88 + -1) / local_88);
              if (iVar17 != 0) {
                piVar12 = (int *)FUN_80097e5c();
                iVar7 = iVar17 * 4;
                if (iVar7 == 0) {
                  piVar12 = (int *)0x0;
                }
                else if (piVar12[4] == 0) {
                  if (piVar12[8] == 0) {
                    piVar12 = (int *)FUN_80040cd8(*piVar12,iVar7,piVar12[3],piVar12 + 6);
                  }
                  else {
                    piVar12 = (int *)FUN_80094e80((int)(piVar12 + 9),0x20,iVar7);
                  }
                }
                else {
                  piVar12 = (int *)FUN_80040db8(*piVar12,iVar7,piVar12[3],piVar12 + 6);
                }
              }
              uVar11 = local_90;
              if (local_94 != (int *)0x0) {
                iVar7 = 0;
                if (0 < (int)local_90) {
                  if (8 < (int)local_90) {
                    bVar2 = false;
                    if ((-1 < (int)local_90) && ((int)local_90 < 0x7fffffff)) {
                      bVar2 = true;
                    }
                    if (bVar2) {
                      uVar21 = local_90 - 1 >> 3;
                      iVar9 = 0;
                      piVar15 = piVar12;
                      if (0 < (int)(local_90 - 8)) {
                        do {
                          iVar7 = iVar7 + 8;
                          *piVar15 = *(int *)((int)local_94 + iVar9);
                          piVar15[1] = *(int *)((int)local_94 + iVar9 + 4);
                          piVar15[2] = *(int *)((int)local_94 + iVar9 + 8);
                          piVar15[3] = *(int *)((int)local_94 + iVar9 + 0xc);
                          piVar15[4] = *(int *)((int)local_94 + iVar9 + 0x10);
                          piVar15[5] = *(int *)((int)local_94 + iVar9 + 0x14);
                          piVar15[6] = *(int *)((int)local_94 + iVar9 + 0x18);
                          piVar15[7] = *(int *)((int)local_94 + iVar9 + 0x1c);
                          piVar15 = piVar15 + 8;
                          uVar21 = uVar21 - 1;
                          iVar9 = iVar9 + 0x20;
                        } while (uVar21 != 0);
                      }
                    }
                  }
                  iVar9 = iVar7 * 4;
                  iVar8 = local_90 - iVar7;
                  piVar15 = piVar12 + iVar7;
                  if (iVar7 < (int)local_90) {
                    do {
                      piVar1 = (int *)((int)local_94 + iVar9);
                      iVar9 = iVar9 + 4;
                      *piVar15 = *piVar1;
                      piVar15 = piVar15 + 1;
                      iVar8 = iVar8 + -1;
                    } while (iVar8 != 0);
                  }
                }
                (**(code **)(local_98 + 0xc))(&local_98);
              }
              local_94 = piVar12;
              local_8c = iVar17;
              local_90 = uVar11;
            }
            if (iVar13 < (int)local_90) {
              uVar11 = local_90;
              if (8 < (int)(local_90 - iVar13)) {
                bVar5 = false;
                bVar4 = false;
                bVar3 = false;
                bVar2 = false;
                if ((iVar13 <= (int)local_90) && (-0x80000000 < iVar13)) {
                  bVar2 = true;
                }
                if ((bVar2) && (-0x80000000 < (int)local_90)) {
                  bVar3 = true;
                }
                if ((bVar3) && (iVar13 != -0x80000000)) {
                  bVar4 = true;
                }
                if (bVar4) {
                  bVar2 = true;
                  if (((local_90 & 0x80000000) == (-iVar13 & 0x80000000U)) &&
                     ((local_90 & 0x80000000) != (local_90 - iVar13 & 0x80000000))) {
                    bVar2 = false;
                  }
                  if (bVar2) {
                    bVar5 = true;
                  }
                }
                if (bVar5) {
                  uVar21 = (local_90 + 7) - (iVar13 + 8) >> 3;
                  iVar17 = local_90 << 2;
                  if (iVar13 + 8 < (int)local_90) {
                    do {
                      uVar11 = uVar11 - 8;
                      *(undefined4 *)((int)local_94 + iVar17) =
                           ((undefined4 *)((int)local_94 + iVar17))[-1];
                      *(undefined4 *)((int)local_94 + iVar17 + -4) =
                           *(undefined4 *)((int)local_94 + iVar17 + -8);
                      *(undefined4 *)((int)local_94 + iVar17 + -8) =
                           *(undefined4 *)((int)local_94 + iVar17 + -0xc);
                      *(undefined4 *)((int)local_94 + iVar17 + -0xc) =
                           *(undefined4 *)((int)local_94 + iVar17 + -0x10);
                      *(undefined4 *)((int)local_94 + iVar17 + -0x10) =
                           *(undefined4 *)((int)local_94 + iVar17 + -0x14);
                      *(undefined4 *)((int)local_94 + iVar17 + -0x14) =
                           *(undefined4 *)((int)local_94 + iVar17 + -0x18);
                      *(undefined4 *)((int)local_94 + iVar17 + -0x18) =
                           *(undefined4 *)((int)local_94 + iVar17 + -0x1c);
                      *(undefined4 *)((int)local_94 + iVar17 + -0x1c) =
                           *(undefined4 *)((int)local_94 + iVar17 + -0x20);
                      uVar21 = uVar21 - 1;
                      iVar17 = iVar17 + -0x20;
                    } while (uVar21 != 0);
                  }
                }
              }
              iVar7 = uVar11 - iVar13;
              iVar17 = uVar11 << 2;
              if (iVar13 < (int)uVar11) {
                do {
                  puVar14 = (undefined4 *)((int)local_94 + iVar17);
                  iVar17 = iVar17 + -4;
                  *puVar14 = puVar14[-1];
                  iVar7 = iVar7 + -1;
                } while (iVar7 != 0);
              }
            }
            local_94[iVar13] = iVar18;
            local_90 = local_90 + 1;
          }
          else {
            iVar17 = local_90 + 1;
            if (local_8c < iVar17) {
              iVar13 = local_88 * ((iVar17 + local_88 + -1) / local_88);
              piVar12 = (int *)FUN_80097e5c();
              iVar17 = iVar13 * 4;
              if (iVar17 == 0) {
                piVar12 = (int *)0x0;
              }
              else if (piVar12[4] == 0) {
                if (piVar12[8] == 0) {
                  piVar12 = (int *)FUN_80040cd8(*piVar12,iVar17,piVar12[3],piVar12 + 6);
                }
                else {
                  piVar12 = (int *)FUN_80094e80((int)(piVar12 + 9),0x20,iVar17);
                }
              }
              else {
                piVar12 = (int *)FUN_80040db8(*piVar12,iVar17,piVar12[3],piVar12 + 6);
              }
              uVar11 = local_90;
              if (piVar12 != (int *)0x0) {
                iVar17 = 0;
                if (0 < (int)local_90) {
                  if (8 < (int)local_90) {
                    bVar2 = false;
                    if ((-1 < (int)local_90) && ((int)local_90 < 0x7fffffff)) {
                      bVar2 = true;
                    }
                    if (bVar2) {
                      uVar21 = local_90 - 1 >> 3;
                      iVar7 = 0;
                      piVar15 = piVar12;
                      if (0 < (int)(local_90 - 8)) {
                        do {
                          iVar17 = iVar17 + 8;
                          *piVar15 = *(int *)((int)local_94 + iVar7);
                          piVar15[1] = *(int *)((int)local_94 + iVar7 + 4);
                          piVar15[2] = *(int *)((int)local_94 + iVar7 + 8);
                          piVar15[3] = *(int *)((int)local_94 + iVar7 + 0xc);
                          piVar15[4] = *(int *)((int)local_94 + iVar7 + 0x10);
                          piVar15[5] = *(int *)((int)local_94 + iVar7 + 0x14);
                          piVar15[6] = *(int *)((int)local_94 + iVar7 + 0x18);
                          piVar15[7] = *(int *)((int)local_94 + iVar7 + 0x1c);
                          piVar15 = piVar15 + 8;
                          uVar21 = uVar21 - 1;
                          iVar7 = iVar7 + 0x20;
                        } while (uVar21 != 0);
                      }
                    }
                  }
                  iVar7 = iVar17 * 4;
                  iVar9 = local_90 - iVar17;
                  piVar15 = piVar12 + iVar17;
                  if (iVar17 < (int)local_90) {
                    do {
                      piVar1 = (int *)((int)local_94 + iVar7);
                      iVar7 = iVar7 + 4;
                      *piVar15 = *piVar1;
                      piVar15 = piVar15 + 1;
                      iVar9 = iVar9 + -1;
                    } while (iVar9 != 0);
                  }
                }
                (**(code **)(local_98 + 0xc))(&local_98);
              }
              local_94 = piVar12;
              local_8c = iVar13;
              local_90 = uVar11;
            }
            else if ((iVar17 < local_8c / 2 + local_88 + -1) || (iVar17 == 0)) {
              piVar12 = (int *)0x0;
              iVar17 = local_88 * ((iVar17 + local_88 + -1) / local_88);
              if (iVar17 != 0) {
                piVar12 = (int *)FUN_80097e5c();
                iVar13 = iVar17 * 4;
                if (iVar13 == 0) {
                  piVar12 = (int *)0x0;
                }
                else if (piVar12[4] == 0) {
                  if (piVar12[8] == 0) {
                    piVar12 = (int *)FUN_80040cd8(*piVar12,iVar13,piVar12[3],piVar12 + 6);
                  }
                  else {
                    piVar12 = (int *)FUN_80094e80((int)(piVar12 + 9),0x20,iVar13);
                  }
                }
                else {
                  piVar12 = (int *)FUN_80040db8(*piVar12,iVar13,piVar12[3],piVar12 + 6);
                }
              }
              uVar11 = local_90;
              if (local_94 != (int *)0x0) {
                iVar13 = 0;
                if (0 < (int)local_90) {
                  if (8 < (int)local_90) {
                    bVar2 = false;
                    if ((-1 < (int)local_90) && ((int)local_90 < 0x7fffffff)) {
                      bVar2 = true;
                    }
                    if (bVar2) {
                      uVar21 = local_90 - 1 >> 3;
                      iVar7 = 0;
                      piVar15 = piVar12;
                      if (0 < (int)(local_90 - 8)) {
                        do {
                          iVar13 = iVar13 + 8;
                          *piVar15 = *(int *)((int)local_94 + iVar7);
                          piVar15[1] = *(int *)((int)local_94 + iVar7 + 4);
                          piVar15[2] = *(int *)((int)local_94 + iVar7 + 8);
                          piVar15[3] = *(int *)((int)local_94 + iVar7 + 0xc);
                          piVar15[4] = *(int *)((int)local_94 + iVar7 + 0x10);
                          piVar15[5] = *(int *)((int)local_94 + iVar7 + 0x14);
                          piVar15[6] = *(int *)((int)local_94 + iVar7 + 0x18);
                          piVar15[7] = *(int *)((int)local_94 + iVar7 + 0x1c);
                          piVar15 = piVar15 + 8;
                          uVar21 = uVar21 - 1;
                          iVar7 = iVar7 + 0x20;
                        } while (uVar21 != 0);
                      }
                    }
                  }
                  iVar7 = iVar13 * 4;
                  iVar9 = local_90 - iVar13;
                  piVar15 = piVar12 + iVar13;
                  if (iVar13 < (int)local_90) {
                    do {
                      piVar1 = (int *)((int)local_94 + iVar7);
                      iVar7 = iVar7 + 4;
                      *piVar15 = *piVar1;
                      piVar15 = piVar15 + 1;
                      iVar9 = iVar9 + -1;
                    } while (iVar9 != 0);
                  }
                }
                (**(code **)(local_98 + 0xc))(&local_98);
              }
              local_94 = piVar12;
              local_8c = iVar17;
              local_90 = uVar11;
            }
            local_94[local_90] = iVar18;
            local_90 = local_90 + 1;
          }
          local_1e0[iVar18] = (int)piVar10;
        }
        else {
          uStack_7c = uVar11 ^ 0x80000000;
          if (((float)((double)(CONCAT44(local_80,uVar11) ^ 0x80000000) - dVar23) <
               local_470[iVar18]) && (local_328[iVar18] == 0)) {
            uStack_74 = uStack_7c;
            iVar17 = 0;
            uVar6 = CONCAT44(local_80,uVar11);
            afStack_5b8[iVar18] =
                 (float)((double)(float)((double)(CONCAT44(local_78,uVar11) ^ 0x80000000) - dVar23)
                        + dVar22);
            local_470[iVar18] = (float)((double)(uVar6 ^ 0x80000000) - dVar23);
            piVar12 = local_94;
            uVar11 = local_90;
            if (0 < (int)local_90) {
              do {
                if (iVar18 == *piVar12) goto LAB_8021c7ec;
                piVar12 = piVar12 + 1;
                iVar17 = iVar17 + 1;
                uVar11 = uVar11 - 1;
              } while (uVar11 != 0);
            }
            iVar17 = -1;
LAB_8021c7ec:
            if ((iVar17 != -1) && (0 < (int)local_90)) {
              iVar13 = iVar17 << 2;
              for (; uVar11 = local_90 - 1, iVar17 < (int)uVar11; iVar17 = iVar17 + 1) {
                puVar14 = (undefined4 *)((int)local_94 + iVar13);
                iVar13 = iVar13 + 4;
                *puVar14 = puVar14[1];
              }
              local_90 = uVar11;
              if (local_8c < (int)uVar11) {
                iVar13 = local_88 * ((int)(uVar11 + local_88 + -1) / local_88);
                piVar12 = (int *)FUN_80097e5c();
                iVar17 = iVar13 * 4;
                if (iVar17 == 0) {
                  piVar12 = (int *)0x0;
                }
                else if (piVar12[4] == 0) {
                  if (piVar12[8] == 0) {
                    piVar12 = (int *)FUN_80040cd8(*piVar12,iVar17,piVar12[3],piVar12 + 6);
                  }
                  else {
                    piVar12 = (int *)FUN_80094e80((int)(piVar12 + 9),0x20,iVar17);
                  }
                }
                else {
                  piVar12 = (int *)FUN_80040db8(*piVar12,iVar17,piVar12[3],piVar12 + 6);
                }
                uVar11 = local_90;
                if (piVar12 != (int *)0x0) {
                  iVar17 = 0;
                  if (0 < (int)local_90) {
                    if (8 < (int)local_90) {
                      bVar2 = false;
                      if ((-1 < (int)local_90) && ((int)local_90 < 0x7fffffff)) {
                        bVar2 = true;
                      }
                      if (bVar2) {
                        uVar21 = local_90 - 1 >> 3;
                        iVar7 = 0;
                        piVar15 = piVar12;
                        if (0 < (int)(local_90 - 8)) {
                          do {
                            iVar17 = iVar17 + 8;
                            *piVar15 = *(int *)((int)local_94 + iVar7);
                            piVar15[1] = *(int *)((int)local_94 + iVar7 + 4);
                            piVar15[2] = *(int *)((int)local_94 + iVar7 + 8);
                            piVar15[3] = *(int *)((int)local_94 + iVar7 + 0xc);
                            piVar15[4] = *(int *)((int)local_94 + iVar7 + 0x10);
                            piVar15[5] = *(int *)((int)local_94 + iVar7 + 0x14);
                            piVar15[6] = *(int *)((int)local_94 + iVar7 + 0x18);
                            piVar15[7] = *(int *)((int)local_94 + iVar7 + 0x1c);
                            piVar15 = piVar15 + 8;
                            uVar21 = uVar21 - 1;
                            iVar7 = iVar7 + 0x20;
                          } while (uVar21 != 0);
                        }
                      }
                    }
                    iVar7 = iVar17 * 4;
                    iVar9 = local_90 - iVar17;
                    piVar15 = piVar12 + iVar17;
                    if (iVar17 < (int)local_90) {
                      do {
                        piVar1 = (int *)((int)local_94 + iVar7);
                        iVar7 = iVar7 + 4;
                        *piVar15 = *piVar1;
                        piVar15 = piVar15 + 1;
                        iVar9 = iVar9 + -1;
                      } while (iVar9 != 0);
                    }
                  }
                  (**(code **)(local_98 + 0xc))(&local_98);
                }
                local_94 = piVar12;
                local_8c = iVar13;
                local_90 = uVar11;
              }
              else if (((int)uVar11 < local_8c / 2 + local_88 + -1) || (uVar11 == 0)) {
                piVar12 = (int *)0x0;
                iVar17 = local_88 * ((int)(uVar11 + local_88 + -1) / local_88);
                if (iVar17 != 0) {
                  piVar12 = (int *)FUN_80097e5c();
                  iVar13 = iVar17 * 4;
                  if (iVar13 == 0) {
                    piVar12 = (int *)0x0;
                  }
                  else if (piVar12[4] == 0) {
                    if (piVar12[8] == 0) {
                      piVar12 = (int *)FUN_80040cd8(*piVar12,iVar13,piVar12[3],piVar12 + 6);
                    }
                    else {
                      piVar12 = (int *)FUN_80094e80((int)(piVar12 + 9),0x20,iVar13);
                    }
                  }
                  else {
                    piVar12 = (int *)FUN_80040db8(*piVar12,iVar13,piVar12[3],piVar12 + 6);
                  }
                }
                uVar11 = local_90;
                if (local_94 != (int *)0x0) {
                  iVar13 = 0;
                  if (0 < (int)local_90) {
                    if (8 < (int)local_90) {
                      bVar2 = false;
                      if ((-1 < (int)local_90) && ((int)local_90 < 0x7fffffff)) {
                        bVar2 = true;
                      }
                      if (bVar2) {
                        uVar21 = local_90 - 1 >> 3;
                        iVar7 = 0;
                        piVar15 = piVar12;
                        if (0 < (int)(local_90 - 8)) {
                          do {
                            iVar13 = iVar13 + 8;
                            *piVar15 = *(int *)((int)local_94 + iVar7);
                            piVar15[1] = *(int *)((int)local_94 + iVar7 + 4);
                            piVar15[2] = *(int *)((int)local_94 + iVar7 + 8);
                            piVar15[3] = *(int *)((int)local_94 + iVar7 + 0xc);
                            piVar15[4] = *(int *)((int)local_94 + iVar7 + 0x10);
                            piVar15[5] = *(int *)((int)local_94 + iVar7 + 0x14);
                            piVar15[6] = *(int *)((int)local_94 + iVar7 + 0x18);
                            piVar15[7] = *(int *)((int)local_94 + iVar7 + 0x1c);
                            piVar15 = piVar15 + 8;
                            uVar21 = uVar21 - 1;
                            iVar7 = iVar7 + 0x20;
                          } while (uVar21 != 0);
                        }
                      }
                    }
                    iVar7 = iVar13 * 4;
                    iVar9 = local_90 - iVar13;
                    piVar15 = piVar12 + iVar13;
                    if (iVar13 < (int)local_90) {
                      do {
                        piVar1 = (int *)((int)local_94 + iVar7);
                        iVar7 = iVar7 + 4;
                        *piVar15 = *piVar1;
                        piVar15 = piVar15 + 1;
                        iVar9 = iVar9 + -1;
                      } while (iVar9 != 0);
                    }
                  }
                  (**(code **)(local_98 + 0xc))(&local_98);
                }
                local_94 = piVar12;
                local_8c = iVar17;
                local_90 = uVar11;
              }
            }
            iVar13 = 0;
            iVar17 = 0;
LAB_8021d194:
            if (iVar13 < (int)local_90) {
              iVar7 = FUN_8021b34c(*(int *)((int)local_94 + iVar17),iVar18);
              if (iVar7 < 1) goto LAB_8021d18c;
              iVar17 = local_90 + 1;
              if (local_8c < iVar17) {
                iVar7 = local_88 * ((iVar17 + local_88 + -1) / local_88);
                piVar12 = (int *)FUN_80097e5c();
                iVar17 = iVar7 * 4;
                if (iVar17 == 0) {
                  piVar12 = (int *)0x0;
                }
                else if (piVar12[4] == 0) {
                  if (piVar12[8] == 0) {
                    piVar12 = (int *)FUN_80040cd8(*piVar12,iVar17,piVar12[3],piVar12 + 6);
                  }
                  else {
                    piVar12 = (int *)FUN_80094e80((int)(piVar12 + 9),0x20,iVar17);
                  }
                }
                else {
                  piVar12 = (int *)FUN_80040db8(*piVar12,iVar17,piVar12[3],piVar12 + 6);
                }
                uVar11 = local_90;
                if (piVar12 != (int *)0x0) {
                  iVar17 = 0;
                  if (0 < (int)local_90) {
                    if (8 < (int)local_90) {
                      bVar2 = false;
                      if ((-1 < (int)local_90) && ((int)local_90 < 0x7fffffff)) {
                        bVar2 = true;
                      }
                      if (bVar2) {
                        uVar21 = local_90 - 1 >> 3;
                        iVar9 = 0;
                        piVar15 = piVar12;
                        if (0 < (int)(local_90 - 8)) {
                          do {
                            iVar17 = iVar17 + 8;
                            *piVar15 = *(int *)((int)local_94 + iVar9);
                            piVar15[1] = *(int *)((int)local_94 + iVar9 + 4);
                            piVar15[2] = *(int *)((int)local_94 + iVar9 + 8);
                            piVar15[3] = *(int *)((int)local_94 + iVar9 + 0xc);
                            piVar15[4] = *(int *)((int)local_94 + iVar9 + 0x10);
                            piVar15[5] = *(int *)((int)local_94 + iVar9 + 0x14);
                            piVar15[6] = *(int *)((int)local_94 + iVar9 + 0x18);
                            piVar15[7] = *(int *)((int)local_94 + iVar9 + 0x1c);
                            piVar15 = piVar15 + 8;
                            uVar21 = uVar21 - 1;
                            iVar9 = iVar9 + 0x20;
                          } while (uVar21 != 0);
                        }
                      }
                    }
                    iVar9 = iVar17 * 4;
                    iVar8 = local_90 - iVar17;
                    piVar15 = piVar12 + iVar17;
                    if (iVar17 < (int)local_90) {
                      do {
                        piVar1 = (int *)((int)local_94 + iVar9);
                        iVar9 = iVar9 + 4;
                        *piVar15 = *piVar1;
                        piVar15 = piVar15 + 1;
                        iVar8 = iVar8 + -1;
                      } while (iVar8 != 0);
                    }
                  }
                  (**(code **)(local_98 + 0xc))(&local_98);
                }
                local_94 = piVar12;
                local_8c = iVar7;
                local_90 = uVar11;
              }
              else if ((iVar17 < local_8c / 2 + local_88 + -1) || (iVar17 == 0)) {
                piVar12 = (int *)0x0;
                iVar17 = local_88 * ((iVar17 + local_88 + -1) / local_88);
                if (iVar17 != 0) {
                  piVar12 = (int *)FUN_80097e5c();
                  iVar7 = iVar17 * 4;
                  if (iVar7 == 0) {
                    piVar12 = (int *)0x0;
                  }
                  else if (piVar12[4] == 0) {
                    if (piVar12[8] == 0) {
                      piVar12 = (int *)FUN_80040cd8(*piVar12,iVar7,piVar12[3],piVar12 + 6);
                    }
                    else {
                      piVar12 = (int *)FUN_80094e80((int)(piVar12 + 9),0x20,iVar7);
                    }
                  }
                  else {
                    piVar12 = (int *)FUN_80040db8(*piVar12,iVar7,piVar12[3],piVar12 + 6);
                  }
                }
                uVar11 = local_90;
                if (local_94 != (int *)0x0) {
                  iVar7 = 0;
                  if (0 < (int)local_90) {
                    if (8 < (int)local_90) {
                      bVar2 = false;
                      if ((-1 < (int)local_90) && ((int)local_90 < 0x7fffffff)) {
                        bVar2 = true;
                      }
                      if (bVar2) {
                        uVar21 = local_90 - 1 >> 3;
                        iVar9 = 0;
                        piVar15 = piVar12;
                        if (0 < (int)(local_90 - 8)) {
                          do {
                            iVar7 = iVar7 + 8;
                            *piVar15 = *(int *)((int)local_94 + iVar9);
                            piVar15[1] = *(int *)((int)local_94 + iVar9 + 4);
                            piVar15[2] = *(int *)((int)local_94 + iVar9 + 8);
                            piVar15[3] = *(int *)((int)local_94 + iVar9 + 0xc);
                            piVar15[4] = *(int *)((int)local_94 + iVar9 + 0x10);
                            piVar15[5] = *(int *)((int)local_94 + iVar9 + 0x14);
                            piVar15[6] = *(int *)((int)local_94 + iVar9 + 0x18);
                            piVar15[7] = *(int *)((int)local_94 + iVar9 + 0x1c);
                            piVar15 = piVar15 + 8;
                            uVar21 = uVar21 - 1;
                            iVar9 = iVar9 + 0x20;
                          } while (uVar21 != 0);
                        }
                      }
                    }
                    iVar9 = iVar7 * 4;
                    iVar8 = local_90 - iVar7;
                    piVar15 = piVar12 + iVar7;
                    if (iVar7 < (int)local_90) {
                      do {
                        piVar1 = (int *)((int)local_94 + iVar9);
                        iVar9 = iVar9 + 4;
                        *piVar15 = *piVar1;
                        piVar15 = piVar15 + 1;
                        iVar8 = iVar8 + -1;
                      } while (iVar8 != 0);
                    }
                  }
                  (**(code **)(local_98 + 0xc))(&local_98);
                }
                local_94 = piVar12;
                local_8c = iVar17;
                local_90 = uVar11;
              }
              if (iVar13 < (int)local_90) {
                uVar11 = local_90;
                if (8 < (int)(local_90 - iVar13)) {
                  bVar5 = false;
                  bVar4 = false;
                  bVar3 = false;
                  bVar2 = false;
                  if ((iVar13 <= (int)local_90) && (-0x80000000 < iVar13)) {
                    bVar2 = true;
                  }
                  if ((bVar2) && (-0x80000000 < (int)local_90)) {
                    bVar3 = true;
                  }
                  if ((bVar3) && (iVar13 != -0x80000000)) {
                    bVar4 = true;
                  }
                  if (bVar4) {
                    bVar2 = true;
                    if (((local_90 & 0x80000000) == (-iVar13 & 0x80000000U)) &&
                       ((local_90 & 0x80000000) != (local_90 - iVar13 & 0x80000000))) {
                      bVar2 = false;
                    }
                    if (bVar2) {
                      bVar5 = true;
                    }
                  }
                  if (bVar5) {
                    uVar21 = (local_90 + 7) - (iVar13 + 8) >> 3;
                    iVar17 = local_90 << 2;
                    if (iVar13 + 8 < (int)local_90) {
                      do {
                        uVar11 = uVar11 - 8;
                        *(undefined4 *)((int)local_94 + iVar17) =
                             ((undefined4 *)((int)local_94 + iVar17))[-1];
                        *(undefined4 *)((int)local_94 + iVar17 + -4) =
                             *(undefined4 *)((int)local_94 + iVar17 + -8);
                        *(undefined4 *)((int)local_94 + iVar17 + -8) =
                             *(undefined4 *)((int)local_94 + iVar17 + -0xc);
                        *(undefined4 *)((int)local_94 + iVar17 + -0xc) =
                             *(undefined4 *)((int)local_94 + iVar17 + -0x10);
                        *(undefined4 *)((int)local_94 + iVar17 + -0x10) =
                             *(undefined4 *)((int)local_94 + iVar17 + -0x14);
                        *(undefined4 *)((int)local_94 + iVar17 + -0x14) =
                             *(undefined4 *)((int)local_94 + iVar17 + -0x18);
                        *(undefined4 *)((int)local_94 + iVar17 + -0x18) =
                             *(undefined4 *)((int)local_94 + iVar17 + -0x1c);
                        *(undefined4 *)((int)local_94 + iVar17 + -0x1c) =
                             *(undefined4 *)((int)local_94 + iVar17 + -0x20);
                        uVar21 = uVar21 - 1;
                        iVar17 = iVar17 + -0x20;
                      } while (uVar21 != 0);
                    }
                  }
                }
                iVar7 = uVar11 - iVar13;
                iVar17 = uVar11 << 2;
                if (iVar13 < (int)uVar11) {
                  do {
                    puVar14 = (undefined4 *)((int)local_94 + iVar17);
                    iVar17 = iVar17 + -4;
                    *puVar14 = puVar14[-1];
                    iVar7 = iVar7 + -1;
                  } while (iVar7 != 0);
                }
              }
              local_94[iVar13] = iVar18;
              local_90 = local_90 + 1;
            }
            else {
              iVar17 = local_90 + 1;
              if (local_8c < iVar17) {
                iVar13 = local_88 * ((iVar17 + local_88 + -1) / local_88);
                piVar12 = (int *)FUN_80097e5c();
                iVar17 = iVar13 * 4;
                if (iVar17 == 0) {
                  piVar12 = (int *)0x0;
                }
                else if (piVar12[4] == 0) {
                  if (piVar12[8] == 0) {
                    piVar12 = (int *)FUN_80040cd8(*piVar12,iVar17,piVar12[3],piVar12 + 6);
                  }
                  else {
                    piVar12 = (int *)FUN_80094e80((int)(piVar12 + 9),0x20,iVar17);
                  }
                }
                else {
                  piVar12 = (int *)FUN_80040db8(*piVar12,iVar17,piVar12[3],piVar12 + 6);
                }
                uVar11 = local_90;
                if (piVar12 != (int *)0x0) {
                  iVar17 = 0;
                  if (0 < (int)local_90) {
                    if (8 < (int)local_90) {
                      bVar2 = false;
                      if ((-1 < (int)local_90) && ((int)local_90 < 0x7fffffff)) {
                        bVar2 = true;
                      }
                      if (bVar2) {
                        uVar21 = local_90 - 1 >> 3;
                        iVar7 = 0;
                        piVar15 = piVar12;
                        if (0 < (int)(local_90 - 8)) {
                          do {
                            iVar17 = iVar17 + 8;
                            *piVar15 = *(int *)((int)local_94 + iVar7);
                            piVar15[1] = *(int *)((int)local_94 + iVar7 + 4);
                            piVar15[2] = *(int *)((int)local_94 + iVar7 + 8);
                            piVar15[3] = *(int *)((int)local_94 + iVar7 + 0xc);
                            piVar15[4] = *(int *)((int)local_94 + iVar7 + 0x10);
                            piVar15[5] = *(int *)((int)local_94 + iVar7 + 0x14);
                            piVar15[6] = *(int *)((int)local_94 + iVar7 + 0x18);
                            piVar15[7] = *(int *)((int)local_94 + iVar7 + 0x1c);
                            piVar15 = piVar15 + 8;
                            uVar21 = uVar21 - 1;
                            iVar7 = iVar7 + 0x20;
                          } while (uVar21 != 0);
                        }
                      }
                    }
                    iVar7 = iVar17 * 4;
                    iVar9 = local_90 - iVar17;
                    piVar15 = piVar12 + iVar17;
                    if (iVar17 < (int)local_90) {
                      do {
                        piVar1 = (int *)((int)local_94 + iVar7);
                        iVar7 = iVar7 + 4;
                        *piVar15 = *piVar1;
                        piVar15 = piVar15 + 1;
                        iVar9 = iVar9 + -1;
                      } while (iVar9 != 0);
                    }
                  }
                  (**(code **)(local_98 + 0xc))(&local_98);
                }
                local_94 = piVar12;
                local_8c = iVar13;
                local_90 = uVar11;
              }
              else if ((iVar17 < local_8c / 2 + local_88 + -1) || (iVar17 == 0)) {
                piVar12 = (int *)0x0;
                iVar17 = local_88 * ((iVar17 + local_88 + -1) / local_88);
                if (iVar17 != 0) {
                  piVar12 = (int *)FUN_80097e5c();
                  iVar13 = iVar17 * 4;
                  if (iVar13 == 0) {
                    piVar12 = (int *)0x0;
                  }
                  else if (piVar12[4] == 0) {
                    if (piVar12[8] == 0) {
                      piVar12 = (int *)FUN_80040cd8(*piVar12,iVar13,piVar12[3],piVar12 + 6);
                    }
                    else {
                      piVar12 = (int *)FUN_80094e80((int)(piVar12 + 9),0x20,iVar13);
                    }
                  }
                  else {
                    piVar12 = (int *)FUN_80040db8(*piVar12,iVar13,piVar12[3],piVar12 + 6);
                  }
                }
                uVar11 = local_90;
                if (local_94 != (int *)0x0) {
                  iVar13 = 0;
                  if (0 < (int)local_90) {
                    if (8 < (int)local_90) {
                      bVar2 = false;
                      if ((-1 < (int)local_90) && ((int)local_90 < 0x7fffffff)) {
                        bVar2 = true;
                      }
                      if (bVar2) {
                        uVar21 = local_90 - 1 >> 3;
                        iVar7 = 0;
                        piVar15 = piVar12;
                        if (0 < (int)(local_90 - 8)) {
                          do {
                            iVar13 = iVar13 + 8;
                            *piVar15 = *(int *)((int)local_94 + iVar7);
                            piVar15[1] = *(int *)((int)local_94 + iVar7 + 4);
                            piVar15[2] = *(int *)((int)local_94 + iVar7 + 8);
                            piVar15[3] = *(int *)((int)local_94 + iVar7 + 0xc);
                            piVar15[4] = *(int *)((int)local_94 + iVar7 + 0x10);
                            piVar15[5] = *(int *)((int)local_94 + iVar7 + 0x14);
                            piVar15[6] = *(int *)((int)local_94 + iVar7 + 0x18);
                            piVar15[7] = *(int *)((int)local_94 + iVar7 + 0x1c);
                            piVar15 = piVar15 + 8;
                            uVar21 = uVar21 - 1;
                            iVar7 = iVar7 + 0x20;
                          } while (uVar21 != 0);
                        }
                      }
                    }
                    iVar7 = iVar13 * 4;
                    iVar9 = local_90 - iVar13;
                    piVar15 = piVar12 + iVar13;
                    if (iVar13 < (int)local_90) {
                      do {
                        piVar1 = (int *)((int)local_94 + iVar7);
                        iVar7 = iVar7 + 4;
                        *piVar15 = *piVar1;
                        piVar15 = piVar15 + 1;
                        iVar9 = iVar9 + -1;
                      } while (iVar9 != 0);
                    }
                  }
                  (**(code **)(local_98 + 0xc))(&local_98);
                }
                local_94 = piVar12;
                local_8c = iVar17;
                local_90 = uVar11;
              }
              local_94[local_90] = iVar18;
              local_90 = local_90 + 1;
            }
            local_1e0[iVar18] = (int)piVar10;
          }
        }
      }
    }
    local_98 = &DAT_803787a8;
    (*(code *)PTR_FUN_803787b4)(&local_98);
  }
LAB_8021d5b8:
  FUN_80255a24();
  return;
LAB_8021c370:
  iVar17 = iVar17 + 4;
  iVar13 = iVar13 + 1;
  goto LAB_8021c378;
LAB_8021d18c:
  iVar17 = iVar17 + 4;
  iVar13 = iVar13 + 1;
  goto LAB_8021d194;
}
