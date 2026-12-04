// ===== 801137e4 FUN_801137e4 =====

/* WARNING: Removing unreachable block (ram,0x801140e8) */
/* WARNING: Removing unreachable block (ram,0x801140e0) */
/* WARNING: Removing unreachable block (ram,0x801140d8) */
/* WARNING: Removing unreachable block (ram,0x801140d0) */
/* WARNING: Removing unreachable block (ram,0x801140c8) */
/* WARNING: Removing unreachable block (ram,0x80113814) */
/* WARNING: Removing unreachable block (ram,0x8011380c) */
/* WARNING: Removing unreachable block (ram,0x80113804) */
/* WARNING: Removing unreachable block (ram,0x801137fc) */
/* WARNING: Removing unreachable block (ram,0x801137f4) */

void FUN_801137e4(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  double in_f27;
  double dVar13;
  double in_f28;
  double dVar14;
  double in_f29;
  double in_f30;
  double in_f31;
  double dVar15;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar16;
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
  uVar16 = FUN_802559f8();
  piVar9 = (int *)((ulonglong)uVar16 >> 0x20);
  dVar13 = (double)FLOAT_805707e4;
  dVar15 = (double)FLOAT_80574124;
  iVar10 = 0;
  do {
    iVar6 = piVar9[0x10];
    if (iVar6 == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = *piVar9;
    }
    if ((iVar2 != 4) && ((int)uVar16 == iVar2)) {
      if (iVar6 == 0) {
        dVar11 = (double)FLOAT_805707e4;
      }
      else {
        if (iVar6 == 0) {
          iVar2 = -1;
        }
        else {
          iVar2 = *piVar9;
        }
        if (iVar2 == 4) {
          if (iVar6 == 0) {
            iVar2 = -1;
          }
          else {
            iVar2 = *piVar9;
          }
          if (iVar2 == 4) {
            iVar5 = 0;
            iVar2 = iVar6 - DAT_805707e8;
            piVar8 = piVar9 + DAT_805707e8;
            if (0 < iVar2) {
              do {
                if (*piVar8 != 0x7fffffff) break;
                iVar5 = iVar5 + 1;
                piVar8 = piVar8 + 1;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
            }
            bVar1 = false;
            iVar2 = iVar5 + DAT_805707e8 + 5;
            uVar3 = piVar9[iVar5 + DAT_805707e8 + 1];
            puVar7 = (uint *)(piVar9 + iVar2);
            for (iVar5 = 0; iVar5 < iVar6 - iVar2; iVar5 = iVar5 + 1) {
              uVar4 = *puVar7;
              if (uVar4 != 0xffffffff) {
                if (uVar4 == 0) {
                  dVar11 = (double)FLOAT_80574144;
                  goto LAB_80113980;
                }
                bVar1 = true;
                uVar4 = FUN_8014d8ac(uVar4);
                if ((uVar3 & 8) != 0) {
                  uVar4 = countLeadingZeros(uVar4);
                  uVar4 = uVar4 >> 5;
                }
                if (uVar4 != 0) {
                  dVar11 = (double)FLOAT_8057413c;
                  goto LAB_80113980;
                }
              }
              puVar7 = puVar7 + 1;
            }
            if (bVar1) {
              dVar11 = (double)FLOAT_805707e4;
            }
            else {
              dVar11 = (double)FLOAT_8057413c;
            }
          }
          else {
            dVar11 = (double)FLOAT_805707e4;
          }
LAB_80113980:
          iVar6 = piVar9[0x10];
          if (iVar6 == 0) {
            iVar2 = -1;
          }
          else {
            iVar2 = *piVar9;
          }
          if (iVar2 == 4) {
            iVar5 = 0;
            iVar2 = iVar6 - DAT_805707e8;
            piVar8 = piVar9 + DAT_805707e8;
            if (0 < iVar2) {
              do {
                if (*piVar8 != 0x7fffffff) break;
                iVar5 = iVar5 + 1;
                piVar8 = piVar8 + 1;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
            }
            iVar2 = DAT_805707e8 + iVar5 + 1;
            if (iVar2 < iVar6) {
              uVar3 = piVar9[iVar2];
            }
            else {
              uVar3 = 0;
            }
            iVar2 = iVar6 - DAT_805707e8;
            piVar8 = piVar9 + DAT_805707e8;
            iVar5 = 0;
            if (0 < iVar2) {
              do {
                if (*piVar8 != 0x7fffffff) break;
                iVar5 = iVar5 + 1;
                piVar8 = piVar8 + 1;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
            }
            iVar2 = DAT_805707e8 + iVar5 + 2;
            if (iVar2 < iVar6) {
              iVar6 = piVar9[iVar2];
            }
            else {
              iVar6 = 0;
            }
            if ((uVar3 & 0x10) == 0) {
              if ((uVar3 & 0x40) == 0) {
                uVar3 = 1;
              }
              else {
                iVar6 = FUN_800a6894(iVar6);
                if (iVar6 == 0) {
                  uVar3 = 1;
                }
                else {
                  iVar2 = FUN_800a68e0(iVar6);
                  if (iVar2 == 0) {
                    uVar3 = 1;
                  }
                  else {
                    uVar3 = FUN_8015e420(iVar6);
                    uVar3 = countLeadingZeros(uVar3);
                    uVar3 = uVar3 >> 5;
                  }
                }
              }
            }
            else {
              iVar6 = FUN_800a7a44(iVar6);
              if (iVar6 == 0) {
                uVar3 = 0;
              }
              else if ((*(uint *)(iVar6 + 0x90) & 7) == 0) {
                uVar3 = 1;
              }
              else {
                uVar3 = FUN_800ca270(iVar6);
                uVar3 = countLeadingZeros(uVar3 & 1);
                uVar3 = uVar3 >> 5;
              }
            }
          }
          else {
            uVar3 = 1;
          }
          if (uVar3 == 0) {
            dVar11 = (double)FLOAT_805707e4;
          }
        }
        else {
          piVar8 = (int *)piVar9[0x13];
          dVar11 = (double)FLOAT_805707e4;
          if (piVar8 == (int *)0x0) {
            iVar6 = piVar9[0x12];
            if (iVar6 != 0) {
              local_88 = (float)dVar15;
              local_8c = (float)dVar15;
              local_90 = (float)dVar15;
              FUN_8010fc28(&local_90);
              dVar11 = (double)(**(code **)(*(int *)(iVar6 + 0x30) + 0x1c))(iVar6,&local_90);
            }
          }
          else {
            if (piVar8[0x10] == 0) {
              dVar14 = dVar11;
            }
            else {
              if (piVar8[0x10] == 0) {
                iVar6 = -1;
              }
              else {
                iVar6 = *piVar8;
              }
              if (iVar6 == 4) {
                dVar14 = (double)FUN_80112a88();
              }
              else {
                dVar14 = (double)FLOAT_805707e4;
                if (piVar8[0x13] == 0) {
                  iVar6 = piVar8[0x12];
                  if (iVar6 != 0) {
                    local_a0 = (float)dVar15;
                    local_a4 = (float)dVar15;
                    local_a8 = (float)dVar15;
                    FUN_8010fc28(&local_a8);
                    dVar14 = (double)(**(code **)(*(int *)(iVar6 + 0x30) + 0x1c))(iVar6,&local_a8);
                  }
                }
                else {
                  dVar12 = (double)FUN_80112600();
                  iVar6 = piVar8[0x12];
                  if (iVar6 != 0) {
                    local_94 = (float)dVar15;
                    local_98 = (float)dVar15;
                    local_9c = (float)dVar15;
                    FUN_8010fc28(&local_9c);
                    dVar14 = (double)(**(code **)(*(int *)(iVar6 + 0x30) + 0x1c))(iVar6,&local_9c);
                  }
                  if (dVar12 <= dVar14) {
                    dVar14 = dVar12;
                  }
                }
              }
            }
            iVar6 = piVar9[0x12];
            if (iVar6 != 0) {
              local_7c = (float)dVar15;
              local_80 = (float)dVar15;
              local_84 = (float)dVar15;
              FUN_8010fc28(&local_84);
              dVar11 = (double)(**(code **)(*(int *)(iVar6 + 0x30) + 0x1c))(iVar6,&local_84);
            }
            if (dVar14 <= dVar11) {
              dVar11 = dVar14;
            }
          }
        }
      }
      dVar14 = (double)FLOAT_805707e4;
      if (dVar11 != dVar14) {
        iVar6 = piVar9[0x10];
        if (iVar6 != 0) {
          if (iVar6 == 0) {
            iVar2 = -1;
          }
          else {
            iVar2 = *piVar9;
          }
          if (iVar2 == 4) {
            if (iVar6 == 0) {
              iVar2 = -1;
            }
            else {
              iVar2 = *piVar9;
            }
            if (iVar2 == 4) {
              iVar5 = 0;
              iVar2 = iVar6 - DAT_805707e8;
              piVar8 = piVar9 + DAT_805707e8;
              if (0 < iVar2) {
                do {
                  if (*piVar8 != 0x7fffffff) break;
                  iVar5 = iVar5 + 1;
                  piVar8 = piVar8 + 1;
                  iVar2 = iVar2 + -1;
                } while (iVar2 != 0);
              }
              bVar1 = false;
              iVar2 = iVar5 + DAT_805707e8 + 5;
              uVar3 = piVar9[iVar5 + DAT_805707e8 + 1];
              puVar7 = (uint *)(piVar9 + iVar2);
              for (iVar5 = 0; iVar5 < iVar6 - iVar2; iVar5 = iVar5 + 1) {
                uVar4 = *puVar7;
                if (uVar4 != 0xffffffff) {
                  if (uVar4 == 0) {
                    dVar14 = (double)FLOAT_80574144;
                    goto LAB_80113da4;
                  }
                  bVar1 = true;
                  uVar4 = FUN_8014d8ac(uVar4);
                  if ((uVar3 & 8) != 0) {
                    uVar4 = countLeadingZeros(uVar4);
                    uVar4 = uVar4 >> 5;
                  }
                  if (uVar4 != 0) {
                    dVar14 = (double)FLOAT_8057413c;
                    goto LAB_80113da4;
                  }
                }
                puVar7 = puVar7 + 1;
              }
              if (bVar1) {
                dVar14 = (double)FLOAT_805707e4;
              }
              else {
                dVar14 = (double)FLOAT_8057413c;
              }
            }
            else {
              dVar14 = (double)FLOAT_805707e4;
            }
LAB_80113da4:
            iVar6 = piVar9[0x10];
            if (iVar6 == 0) {
              iVar2 = -1;
            }
            else {
              iVar2 = *piVar9;
            }
            if (iVar2 == 4) {
              iVar5 = 0;
              iVar2 = iVar6 - DAT_805707e8;
              piVar8 = piVar9 + DAT_805707e8;
              if (0 < iVar2) {
                do {
                  if (*piVar8 != 0x7fffffff) break;
                  iVar5 = iVar5 + 1;
                  piVar8 = piVar8 + 1;
                  iVar2 = iVar2 + -1;
                } while (iVar2 != 0);
              }
              iVar2 = DAT_805707e8 + iVar5 + 1;
              if (iVar2 < iVar6) {
                uVar3 = piVar9[iVar2];
              }
              else {
                uVar3 = 0;
              }
              iVar2 = iVar6 - DAT_805707e8;
              piVar8 = piVar9 + DAT_805707e8;
              iVar5 = 0;
              if (0 < iVar2) {
                do {
                  if (*piVar8 != 0x7fffffff) break;
                  iVar5 = iVar5 + 1;
                  piVar8 = piVar8 + 1;
                  iVar2 = iVar2 + -1;
                } while (iVar2 != 0);
              }
              iVar2 = DAT_805707e8 + iVar5 + 2;
              if (iVar2 < iVar6) {
                iVar6 = piVar9[iVar2];
              }
              else {
                iVar6 = 0;
              }
              if ((uVar3 & 0x10) == 0) {
                if ((uVar3 & 0x40) == 0) {
                  uVar3 = 1;
                }
                else {
                  iVar6 = FUN_800a6894(iVar6);
                  if (iVar6 == 0) {
                    uVar3 = 1;
                  }
                  else {
                    iVar2 = FUN_800a68e0(iVar6);
                    if (iVar2 == 0) {
                      uVar3 = 1;
                    }
                    else {
                      uVar3 = FUN_8015e420(iVar6);
                      uVar3 = countLeadingZeros(uVar3);
                      uVar3 = uVar3 >> 5;
                    }
                  }
                }
              }
              else {
                iVar6 = FUN_800a7a44(iVar6);
                if (iVar6 == 0) {
                  uVar3 = 0;
                }
                else if ((*(uint *)(iVar6 + 0x90) & 7) == 0) {
                  uVar3 = 1;
                }
                else {
                  uVar3 = FUN_800ca270(iVar6);
                  uVar3 = countLeadingZeros(uVar3 & 1);
                  uVar3 = uVar3 >> 5;
                }
              }
            }
            else {
              uVar3 = 1;
            }
            if (uVar3 == 0) {
              dVar14 = (double)FLOAT_805707e4;
            }
          }
          else {
            piVar8 = (int *)piVar9[0x13];
            dVar14 = (double)FLOAT_805707e4;
            if (piVar8 == (int *)0x0) {
              iVar6 = piVar9[0x12];
              if (iVar6 != 0) {
                local_c4 = (float)dVar15;
                local_c8 = (float)dVar15;
                local_cc = (float)dVar15;
                FUN_8010fc28(&local_cc);
                dVar14 = (double)(**(code **)(*(int *)(iVar6 + 0x30) + 0x1c))(iVar6,&local_cc);
              }
            }
            else {
              if (piVar8[0x10] == 0) {
                dVar11 = dVar14;
              }
              else {
                if (piVar8[0x10] == 0) {
                  iVar6 = -1;
                }
                else {
                  iVar6 = *piVar8;
                }
                if (iVar6 == 4) {
                  dVar11 = (double)FUN_80112a88();
                }
                else {
                  dVar11 = (double)FLOAT_805707e4;
                  if (piVar8[0x13] == 0) {
                    iVar6 = piVar8[0x12];
                    if (iVar6 != 0) {
                      local_ac = (float)dVar15;
                      local_b0 = (float)dVar15;
                      local_b4 = (float)dVar15;
                      FUN_8010fc28(&local_b4);
                      dVar11 = (double)(**(code **)(*(int *)(iVar6 + 0x30) + 0x1c))(iVar6,&local_b4)
                      ;
                    }
                  }
                  else {
                    dVar12 = (double)FUN_80112600();
                    iVar6 = piVar8[0x12];
                    if (iVar6 != 0) {
                      local_b8 = (float)dVar15;
                      local_bc = (float)dVar15;
                      local_c0 = (float)dVar15;
                      FUN_8010fc28(&local_c0);
                      dVar11 = (double)(**(code **)(*(int *)(iVar6 + 0x30) + 0x1c))(iVar6,&local_c0)
                      ;
                    }
                    if (dVar12 <= dVar11) {
                      dVar11 = dVar12;
                    }
                  }
                }
              }
              iVar6 = piVar9[0x12];
              if (iVar6 != 0) {
                local_d0 = (float)dVar15;
                local_d4 = (float)dVar15;
                local_d8 = (float)dVar15;
                FUN_8010fc28(&local_d8);
                dVar14 = (double)(**(code **)(*(int *)(iVar6 + 0x30) + 0x1c))(iVar6,&local_d8);
              }
              if (dVar11 <= dVar14) {
                dVar14 = dVar11;
              }
            }
          }
        }
        if (dVar13 < dVar14) {
          dVar13 = dVar14;
        }
      }
    }
    iVar10 = iVar10 + 1;
    piVar9 = piVar9 + 0x14;
    if (0x5f < iVar10) {
      FUN_80255a44();
      return;
    }
  } while( true );
}
