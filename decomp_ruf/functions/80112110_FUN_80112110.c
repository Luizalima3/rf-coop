// ===== 80112110 FUN_80112110 =====

/* WARNING: Removing unreachable block (ram,0x801125e0) */
/* WARNING: Removing unreachable block (ram,0x801125d8) */
/* WARNING: Removing unreachable block (ram,0x801125d0) */
/* WARNING: Removing unreachable block (ram,0x801125c8) */
/* WARNING: Removing unreachable block (ram,0x801125c0) */
/* WARNING: Removing unreachable block (ram,0x80112140) */
/* WARNING: Removing unreachable block (ram,0x80112138) */
/* WARNING: Removing unreachable block (ram,0x80112130) */
/* WARNING: Removing unreachable block (ram,0x80112128) */
/* WARNING: Removing unreachable block (ram,0x80112120) */

void FUN_80112110(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int in_r7;
  int in_r8;
  int in_r9;
  undefined4 in_r10;
  uint *puVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  double extraout_f1;
  double dVar13;
  double in_f27;
  double dVar14;
  double in_f28;
  double dVar15;
  double in_f29;
  double dVar16;
  double in_f30;
  double dVar17;
  double in_f31;
  double dVar18;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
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
  puVar4 = (undefined4 *)FUN_80255a00();
  dVar17 = (double)FLOAT_805707e4;
  iVar12 = -1;
  piVar10 = (int *)*puVar4;
  iVar11 = 0;
  dVar18 = (double)FLOAT_80574124;
  dVar13 = extraout_f1;
  do {
    uVar7 = piVar10[0x10];
    if (uVar7 == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = *piVar10;
    }
    if (iVar2 == 1) {
      if (uVar7 == 0) {
        dVar16 = (double)FLOAT_805707e4;
      }
      else {
        if (uVar7 == 0) {
          iVar2 = -1;
        }
        else {
          iVar2 = *piVar10;
        }
        if (iVar2 == 4) {
          if (uVar7 == 0) {
            iVar2 = -1;
          }
          else {
            iVar2 = *piVar10;
          }
          if (iVar2 == 4) {
            iVar6 = 0;
            iVar2 = uVar7 - DAT_805707e8;
            piVar9 = piVar10 + DAT_805707e8;
            if (0 < iVar2) {
              do {
                if (*piVar9 != 0x7fffffff) break;
                iVar6 = iVar6 + 1;
                piVar9 = piVar9 + 1;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
            }
            bVar1 = false;
            iVar2 = iVar6 + DAT_805707e8 + 5;
            uVar3 = piVar10[iVar6 + DAT_805707e8 + 1];
            iVar6 = uVar7 - iVar2;
            puVar8 = (uint *)(piVar10 + iVar2);
            for (iVar2 = 0; iVar2 < iVar6; iVar2 = iVar2 + 1) {
              uVar5 = *puVar8;
              if (uVar5 != 0xffffffff) {
                if (uVar5 == 0) {
                  dVar16 = (double)FLOAT_80574144;
                  goto LAB_8011229c;
                }
                bVar1 = true;
                uVar5 = FUN_8014d8ac(uVar5);
                if ((uVar3 & 8) != 0) {
                  uVar5 = countLeadingZeros(uVar5);
                  uVar5 = uVar5 >> 5;
                }
                if (uVar5 != 0) {
                  dVar16 = (double)FLOAT_8057413c;
                  goto LAB_8011229c;
                }
              }
              puVar8 = puVar8 + 1;
            }
            if (bVar1) {
              dVar16 = (double)FLOAT_805707e4;
            }
            else {
              dVar16 = (double)FLOAT_8057413c;
            }
          }
          else {
            dVar16 = (double)FLOAT_805707e4;
          }
LAB_8011229c:
          in_r7 = piVar10[0x10];
          if (in_r7 == 0) {
            iVar2 = -1;
          }
          else {
            iVar2 = *piVar10;
          }
          if (iVar2 == 4) {
            iVar6 = 0;
            iVar2 = in_r7 - DAT_805707e8;
            in_r8 = DAT_805707e8 * 4;
            piVar9 = piVar10 + DAT_805707e8;
            if (0 < iVar2) {
              do {
                if (*piVar9 != 0x7fffffff) break;
                iVar6 = iVar6 + 1;
                piVar9 = piVar9 + 1;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
            }
            iVar2 = DAT_805707e8 + iVar6 + 1;
            if (iVar2 < in_r7) {
              uVar7 = piVar10[iVar2];
            }
            else {
              uVar7 = 0;
            }
            iVar2 = in_r7 - DAT_805707e8;
            piVar9 = piVar10 + DAT_805707e8;
            iVar6 = 0;
            if (0 < iVar2) {
              do {
                if (*piVar9 != 0x7fffffff) break;
                iVar6 = iVar6 + 1;
                piVar9 = piVar9 + 1;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
            }
            iVar2 = DAT_805707e8 + iVar6 + 2;
            if (iVar2 < in_r7) {
              iVar2 = piVar10[iVar2];
            }
            else {
              iVar2 = 0;
            }
            in_r9 = DAT_805707e8;
            if ((uVar7 & 0x10) == 0) {
              if ((uVar7 & 0x40) == 0) {
                uVar3 = 1;
              }
              else {
                iVar2 = FUN_800a6894(iVar2);
                if (iVar2 == 0) {
                  uVar3 = 1;
                }
                else {
                  iVar6 = FUN_800a68e0(iVar2);
                  if (iVar6 == 0) {
                    uVar3 = 1;
                  }
                  else {
                    uVar3 = FUN_8015e420(iVar2);
                    uVar3 = countLeadingZeros(uVar3);
                    uVar3 = uVar3 >> 5;
                  }
                }
              }
            }
            else {
              iVar2 = FUN_800a7a44(iVar2);
              if (iVar2 == 0) {
                uVar3 = 0;
              }
              else if ((*(uint *)(iVar2 + 0x90) & 7) == 0) {
                uVar3 = 1;
              }
              else {
                uVar3 = FUN_800ca270(iVar2);
                uVar3 = countLeadingZeros(uVar3 & 1);
                uVar3 = uVar3 >> 5;
              }
            }
          }
          else {
            uVar3 = 1;
          }
          if (uVar3 == 0) {
            dVar16 = (double)FLOAT_805707e4;
          }
        }
        else {
          piVar9 = (int *)piVar10[0x13];
          dVar16 = (double)FLOAT_805707e4;
          if (piVar9 == (int *)0x0) {
            iVar2 = piVar10[0x12];
            if (iVar2 != 0) {
              local_94 = (float)dVar18;
              local_98 = (float)dVar18;
              local_9c = (float)dVar18;
              FUN_8010fc28(&local_9c);
              dVar13 = (double)(**(code **)(*(int *)(iVar2 + 0x30) + 0x1c))(iVar2,&local_9c);
              dVar16 = dVar13;
            }
          }
          else {
            if (piVar9[0x10] == 0) {
              dVar14 = dVar16;
            }
            else {
              if (piVar9[0x10] == 0) {
                iVar2 = -1;
              }
              else {
                iVar2 = *piVar9;
              }
              if (iVar2 == 4) {
                dVar13 = (double)FUN_80112a88();
                dVar14 = dVar13;
              }
              else {
                dVar14 = (double)FLOAT_805707e4;
                if (piVar9[0x13] == 0) {
                  iVar2 = piVar9[0x12];
                  if (iVar2 != 0) {
                    local_7c = (float)dVar18;
                    local_80 = (float)dVar18;
                    local_84 = (float)dVar18;
                    FUN_8010fc28(&local_84);
                    dVar13 = (double)(**(code **)(*(int *)(iVar2 + 0x30) + 0x1c))(iVar2,&local_84);
                    dVar14 = dVar13;
                  }
                }
                else {
                  dVar13 = (double)FUN_80112600();
                  iVar2 = piVar9[0x12];
                  dVar15 = dVar13;
                  if (iVar2 != 0) {
                    local_88 = (float)dVar18;
                    local_8c = (float)dVar18;
                    local_90 = (float)dVar18;
                    FUN_8010fc28(&local_90);
                    dVar15 = dVar13;
                    dVar13 = (double)(**(code **)(*(int *)(iVar2 + 0x30) + 0x1c))(iVar2,&local_90);
                    dVar14 = dVar13;
                  }
                  if (dVar15 <= dVar14) {
                    dVar14 = dVar15;
                  }
                }
              }
            }
            iVar2 = piVar10[0x12];
            if (iVar2 != 0) {
              local_a0 = (float)dVar18;
              local_a4 = (float)dVar18;
              local_a8 = (float)dVar18;
              FUN_8010fc28(&local_a8);
              dVar13 = (double)(**(code **)(*(int *)(iVar2 + 0x30) + 0x1c))(iVar2,&local_a8);
              dVar16 = dVar13;
            }
            if (dVar14 <= dVar16) {
              dVar16 = dVar14;
            }
          }
        }
      }
      if (dVar17 < dVar16) {
        iVar12 = iVar11;
        dVar17 = dVar16;
      }
    }
    iVar11 = iVar11 + 1;
    piVar10 = piVar10 + 0x14;
    if (0x5f < iVar11) {
      if (-1 < iVar12) {
        FUN_800a71ac(dVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x57,iVar12,
                     uVar7,in_r7,in_r8,in_r9,in_r10);
      }
      FUN_80255a4c();
      return;
    }
  } while( true );
}
