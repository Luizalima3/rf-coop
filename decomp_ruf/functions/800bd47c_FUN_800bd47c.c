// ===== 800bd47c FUN_800bd47c =====

/* WARNING: Removing unreachable block (ram,0x800bdff8) */
/* WARNING: Removing unreachable block (ram,0x800bdff0) */
/* WARNING: Removing unreachable block (ram,0x800bd494) */
/* WARNING: Removing unreachable block (ram,0x800bd48c) */

void FUN_800bd47c(void)

{
  bool bVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  undefined *puVar14;
  sbyte sVar16;
  undefined1 uVar17;
  char cVar18;
  uint uVar15;
  int iVar19;
  int iVar20;
  double dVar21;
  double dVar22;
  double in_f30;
  double in_f31;
  double in_ps30_1;
  double in_ps31_1;
  float local_4c;
  undefined4 local_48;
  float local_44;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  iVar9 = FUN_80255a04();
  piVar3 = DAT_804863d8;
  iVar20 = DAT_804863d8[0x170];
  if (DAT_804863d8[0x292] == 0) {
    iVar19 = 0x2e8;
  }
  else {
    iVar19 = *(int *)(DAT_804863d8[0x292] + 0x74);
  }
  *(undefined4 *)(iVar9 + 0x18b0) = 0;
  *(undefined4 *)(iVar9 + 0x1af8) = 0;
  *(undefined4 *)(iVar9 + 0x1d40) = 0;
  fVar7 = FLOAT_80572e34;
  fVar6 = FLOAT_80572e30;
  fVar5 = FLOAT_80572e14;
  fVar4 = FLOAT_80572ca0;
  fVar2 = FLOAT_80572c98;
  if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    *(float *)(iVar9 + 0x17a4) = FLOAT_80572c98;
    *(float *)(iVar9 + 0x17a8) = fVar5;
    *(float *)(iVar9 + 0x17ac) = fVar6;
    *(float *)(iVar9 + 0x17b0) = fVar4;
    *(float *)(iVar9 + 0x19ec) = fVar6;
    *(float *)(iVar9 + 0x19f0) = fVar5;
    *(float *)(iVar9 + 0x19f4) = fVar7;
    *(float *)(iVar9 + 0x19f8) = fVar4;
  }
  else {
    *(float *)(iVar9 + 0x17a4) = FLOAT_80572c98;
    *(float *)(iVar9 + 0x17a8) = fVar2;
    *(float *)(iVar9 + 0x17ac) = fVar6;
    *(float *)(iVar9 + 0x17b0) = fVar5;
    *(float *)(iVar9 + 0x19ec) = fVar6;
    *(float *)(iVar9 + 0x19f0) = fVar2;
    *(float *)(iVar9 + 0x19f4) = fVar7;
    *(float *)(iVar9 + 0x19f8) = fVar5;
  }
  iVar10 = FUN_8009a644(-0x7fc2d608,0);
  iVar11 = FUN_8009a644(-0x7fc2d608,1);
  fVar2 = FLOAT_80572dc4;
  *(undefined4 *)(iVar9 + 0x1918) = 0;
  dVar21 = (double)FLOAT_80572de4;
  *(undefined4 *)(iVar9 + 0x1b60) = 0;
  *(undefined4 *)(iVar9 + 0x1da8) = 0;
  *(float *)(iVar9 + 0x191c) = fVar2;
  *(float *)(iVar9 + 0x1b64) = fVar2;
  *(float *)(iVar9 + 0x1dac) = fVar2;
  local_4c = DAT_804890d4;
  local_48 = DAT_804890d8;
  local_44 = DAT_804890dc;
  FUN_802343c8(dVar21,&local_4c,&local_4c);
  dVar21 = (double)(**(code **)(*piVar3 + 0x2c))(piVar3);
  fVar4 = local_44;
  fVar2 = local_4c;
  dVar22 = FUN_80262704(dVar21);
  dVar22 = (double)(float)dVar22;
  dVar21 = FUN_80262b10(dVar21);
  local_4c = (float)((double)fVar2 * dVar22 + (double)(float)((double)fVar4 * (double)(float)dVar21)
                    );
  local_44 = (float)((double)fVar2 * -(double)(float)dVar21 +
                    (double)(float)((double)fVar4 * dVar22));
  pfVar12 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
  FUN_80234380(&local_4c,pfVar12,&local_4c);
  if (piVar3[0xa4] == 0x19) {
    *(undefined4 *)(iVar9 + 0x1918) = 0x14;
  }
  else {
    iVar13 = FUN_800c37fc((int)piVar3);
    if ((iVar13 == 0) || (iVar13 = FUN_800cf66c(), iVar13 != 0)) {
      iVar13 = FUN_800c397c((int)piVar3);
      if (iVar13 == 0) {
        iVar11 = FUN_800c3728((int)piVar3);
        if ((iVar11 == 0) ||
           ((iVar11 = FUN_800cf66c(), iVar11 != 0 && (iVar11 = FUN_800cf66c(), iVar11 != 4)))) {
          if ((iVar10 == -1) || (iVar19 != 0x2e8)) {
            iVar10 = FUN_800c3728((int)piVar3);
            if ((iVar10 == 0) || (iVar10 = FUN_800cf66c(), iVar10 != 3)) {
              iVar19 = FUN_800c43b4((int)piVar3);
              if (iVar19 == 0) {
                cVar18 = FUN_800cd6e4(iVar20);
                if (((cVar18 == '\x11') && (iVar19 = FUN_800c3320((int)piVar3), iVar19 != 0)) &&
                   (puVar14 = FUN_8007d150(DAT_805706e8), *(int *)(puVar14 + 4) != 1)) {
                  *(undefined4 *)(iVar9 + 0x1918) = 0xe;
                }
                else {
                  cVar18 = FUN_800cd6e4(iVar20);
                  if ((cVar18 == '\x12') && (iVar19 = FUN_800c3320((int)piVar3), iVar19 != 0)) {
                    *(undefined4 *)(iVar9 + 0x1918) = 0x21;
                  }
                  else {
                    cVar18 = FUN_800cd6e4(iVar20);
                    if (cVar18 == '\a') {
                      if (piVar3[0x292] == 0) {
                        iVar19 = 0x2e8;
                      }
                      else {
                        iVar19 = *(int *)(piVar3[0x292] + 0x74);
                      }
                      if (((iVar19 == 0x2e8) && (piVar3[0xa4] != 0xb)) &&
                         (uVar15 = countLeadingZeros(DAT_80571188 & 0x100), uVar15 >> 5 != 0)) {
                        iVar19 = FUN_80146460((int)piVar3);
                        if (iVar19 == 0) {
                          iVar19 = FUN_800c3320((int)piVar3);
                          if (iVar19 == 0) {
                            *(undefined4 *)(iVar9 + 0x1918) = 0;
                          }
                          else {
                            *(undefined4 *)(iVar9 + 0x1918) = 0xf;
                          }
                        }
                        else if (piVar3[0xa4] == 7) {
                          *(undefined4 *)(iVar9 + 0x1918) = 0x15;
                          if ((*(int *)(iVar9 + 0x18a0) != 0) &&
                             (iVar19 = FUN_8004c630(*(int *)(iVar9 + 0x18a0)), 1 < iVar19)) {
                            *(undefined4 *)(iVar9 + 0x18a4) = 1;
                          }
                          fVar5 = FLOAT_80572ca0;
                          fVar4 = FLOAT_80572c98;
                          fVar2 = FLOAT_80572e40 +
                                  *(float *)(iVar9 + 0x1900) + *(float *)(iVar9 + 0x1914);
                          *(float *)(iVar9 + 0x18c4) = FLOAT_80572c98;
                          *(float *)(iVar9 + 0x18c8) = fVar4;
                          *(float *)(iVar9 + 0x18cc) = fVar5;
                          *(float *)(iVar9 + 0x18d0) = fVar5;
                          *(float *)(iVar9 + 0x188c) = fVar2;
                          *(undefined4 *)(iVar9 + 0x1890) = *(undefined4 *)(iVar9 + 0x1904);
                        }
                        else {
                          iVar19 = FUN_800c3320((int)piVar3);
                          if (iVar19 == 0) {
                            *(undefined4 *)(iVar9 + 0x1918) = 0;
                          }
                          else {
                            *(undefined4 *)(iVar9 + 0x1918) = 0xb;
                          }
                        }
                        goto LAB_800bdbb4;
                      }
                    }
                    iVar19 = FUN_800c3320((int)piVar3);
                    if (iVar19 == 0) {
                      *(undefined4 *)(iVar9 + 0x1918) = 0;
                    }
                    else {
                      uVar17 = FUN_800cd6e4(iVar20);
                      switch(uVar17) {
                      case 5:
                        *(undefined4 *)(iVar9 + 0x1918) = 0xd;
                        break;
                      case 6:
                        *(undefined4 *)(iVar9 + 0x1918) = 0xc;
                        break;
                      case 7:
                        *(undefined4 *)(iVar9 + 0x1918) = 0xf;
                        break;
                      case 8:
                        *(undefined4 *)(iVar9 + 0x1918) = 9;
                        break;
                      case 9:
                        *(undefined4 *)(iVar9 + 0x1918) = 10;
                        break;
                      case 10:
                        *(undefined4 *)(iVar9 + 0x1918) = 0x1d;
                        break;
                      case 0xb:
                        *(undefined4 *)(iVar9 + 0x1918) = 7;
                        break;
                      case 0xc:
                        *(undefined4 *)(iVar9 + 0x1918) = 6;
                        break;
                      case 0xd:
                        *(undefined4 *)(iVar9 + 0x1918) = 3;
                        break;
                      case 0xe:
                        *(undefined4 *)(iVar9 + 0x1918) = 4;
                        break;
                      case 0xf:
                        *(undefined4 *)(iVar9 + 0x1918) = 5;
                        break;
                      case 0x10:
                        *(undefined4 *)(iVar9 + 0x1918) = 0x14;
                        break;
                      default:
                        *(undefined4 *)(iVar9 + 0x1918) = 0;
                      }
                    }
                  }
                }
              }
              else {
                *(undefined4 *)(iVar9 + 0x1918) = 0x17;
              }
            }
            else {
              iVar10 = *(int *)(DAT_805711e8 + 0x48);
              if (iVar10 == 7) {
                *(undefined4 *)(iVar9 + 0x1918) = 0x16;
              }
              else if (iVar10 < 7) {
                if (iVar10 == 5) {
                  if ((((iVar19 == 0x1c4) || (iVar19 == 0x1c5)) || (iVar19 == 0x1c6)) ||
                     (iVar19 == 0x1c7)) {
                    *(undefined4 *)(iVar9 + 0x1918) = 0x1e;
                  }
                }
                else {
                  if ((iVar10 < 5) && (2 < iVar10)) goto LAB_800bd8d8;
LAB_800bd910:
                  *(undefined4 *)(iVar9 + 0x1918) = 0;
                }
              }
              else {
                if (iVar10 != 9) goto LAB_800bd910;
LAB_800bd8d8:
                *(undefined4 *)(iVar9 + 0x1918) = 0x11;
              }
            }
          }
          else {
            *(int *)(iVar9 + 0x1918) = iVar10;
          }
        }
        else {
          *(undefined4 *)(iVar9 + 0x1918) = 0x10;
        }
      }
      else if ((iVar11 == -1) || (iVar19 == 0x2e8)) {
        if ((iVar19 < 0x1c0) || (0x1c3 < iVar19)) {
          if (iVar19 == 0x2e8) {
            bVar1 = true;
          }
          else {
            sVar16 = FUN_8015f2b0(-0x7fb60e50,iVar19);
            if (((((1 << sVar16 & 0x1fU) == 0) &&
                 (sVar16 = FUN_8015f2b0(-0x7fb60e50,iVar19), (1 << sVar16 & 0x180000U) == 0)) &&
                (sVar16 = FUN_8015f2b0(-0x7fb60e50,iVar19), (1 << sVar16 & 0x400000U) == 0)) &&
               (sVar16 = FUN_8015f2b0(-0x7fb60e50,iVar19), (1 << sVar16 & 0x200000U) == 0)) {
              bVar1 = false;
            }
            else {
              cVar18 = FUN_8015f2d0(-0x7fb60e50,iVar19);
              if (cVar18 == '\0') {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
            }
          }
          if (bVar1) {
            *(undefined4 *)(iVar9 + 0x1918) = 0x19;
          }
          else {
            *(undefined4 *)(iVar9 + 0x1918) = 0;
          }
        }
        else {
          puVar14 = FUN_8007d150(DAT_805706e8);
          if ((*(int *)(puVar14 + 4) == 0) && (DAT_805706e8 < 9)) {
            *(undefined4 *)(iVar9 + 0x1918) = 0x1f;
          }
          else {
            *(undefined4 *)(iVar9 + 0x1918) = 0;
          }
        }
      }
      else {
        *(int *)(iVar9 + 0x1918) = iVar11;
      }
    }
    else {
      *(undefined4 *)(iVar9 + 0x1918) = 0x12;
    }
  }
LAB_800bdbb4:
  iVar19 = *(int *)(iVar9 + 0x1918);
  if ((*(int *)(iVar9 + 0x1810) != 0) &&
     (iVar10 = FUN_8004c630(*(int *)(iVar9 + 0x1810)), iVar19 < iVar10)) {
    *(int *)(iVar9 + 0x1814) = iVar19;
  }
  *(undefined4 *)(iVar9 + 0x1f30) = 0x2e8;
  if (piVar3[0xa4] == 0x19) {
    *(undefined4 *)(iVar9 + 0x1b60) = 0x14;
  }
  else {
    if (piVar3[0x292] == 0) {
      iVar19 = 0x2e8;
    }
    else {
      iVar19 = *(int *)(piVar3[0x292] + 0x74);
    }
    if ((iVar19 == 0x2e8) || (iVar19 = FUN_800c4854(piVar3), iVar19 == 0)) {
      iVar19 = FUN_800c38bc((int)piVar3);
      if ((iVar19 == 0) || (iVar19 = FUN_800cf66c(), iVar19 != 2)) {
        iVar19 = FUN_800c3a3c((int)piVar3);
        if ((iVar19 == 0) || (DAT_804863d8[0x287] == 0)) {
          if ((DAT_805711ec == 0) && (piVar3[0xa4] == 0xb)) {
            iVar20 = FUN_801b10a8();
            if (iVar20 == 0) {
              *(float *)(iVar9 + 0x1b64) = FLOAT_80572db8;
            }
            *(undefined4 *)(iVar9 + 0x1b60) = 0x1a;
            if (*(int *)(DAT_805711cc + 0xfc) == 1) {
              if ((*(int *)(iVar9 + 0x1ae8) != 0) &&
                 (iVar20 = FUN_8004c630(*(int *)(iVar9 + 0x1ae8)), 1 < iVar20)) {
                *(undefined4 *)(iVar9 + 0x1aec) = 1;
              }
              fVar5 = FLOAT_80572ca0;
              fVar4 = FLOAT_80572c98;
              fVar2 = FLOAT_80572e40 + *(float *)(iVar9 + 0x1b48) + *(float *)(iVar9 + 0x1b5c);
              *(float *)(iVar9 + 0x1b0c) = FLOAT_80572c98;
              *(float *)(iVar9 + 0x1b10) = fVar4;
              *(float *)(iVar9 + 0x1b14) = fVar5;
              *(float *)(iVar9 + 0x1b18) = fVar5;
              *(float *)(iVar9 + 0x1ad4) = fVar2;
              *(undefined4 *)(iVar9 + 0x1ad8) = *(undefined4 *)(iVar9 + 0x1b4c);
            }
          }
          else {
            iVar19 = FUN_800c341c((int)piVar3);
            if (iVar19 == 0) {
              cVar18 = FUN_800cd6e4(iVar20);
              if (cVar18 == '\a') {
                if (piVar3[0x292] == 0) {
                  iVar20 = 0x2e8;
                }
                else {
                  iVar20 = *(int *)(piVar3[0x292] + 0x74);
                }
                if (((iVar20 == 0x2e8) && (piVar3[0xa4] != 0xb)) &&
                   (uVar15 = countLeadingZeros(DAT_80571188 & 0x100), uVar15 >> 5 != 0)) {
                  iVar20 = FUN_80146460((int)piVar3);
                  if ((iVar20 == 0) || (piVar3[0xa4] != 7)) {
                    *(undefined4 *)(iVar9 + 0x1b60) = 0;
                  }
                  else {
                    *(undefined4 *)(iVar9 + 0x1b60) = 0x3b;
                  }
                  goto LAB_800bdeb4;
                }
              }
              *(undefined4 *)(iVar9 + 0x1b60) = 0;
            }
            else {
              if ((*(int *)(iVar9 + 0x1ae8) != 0) &&
                 (iVar19 = FUN_8004c630(*(int *)(iVar9 + 0x1ae8)), 0 < iVar19)) {
                *(undefined4 *)(iVar9 + 0x1aec) = 0;
              }
              fVar6 = FLOAT_80572e30;
              fVar5 = FLOAT_80572e14;
              fVar4 = FLOAT_80572ca0;
              fVar2 = FLOAT_80572c98;
              if (*(int *)(DAT_805711cc + 0xfc) == 2) {
                *(float *)(iVar9 + 0x1b0c) = FLOAT_80572c98;
                *(float *)(iVar9 + 0x1b10) = fVar5;
                *(float *)(iVar9 + 0x1b14) = fVar6;
                *(float *)(iVar9 + 0x1b18) = fVar4;
              }
              else {
                *(float *)(iVar9 + 0x1b0c) = FLOAT_80572c98;
                *(float *)(iVar9 + 0x1b10) = fVar2;
                *(float *)(iVar9 + 0x1b14) = fVar6;
                *(float *)(iVar9 + 0x1b18) = fVar5;
              }
              *(float *)(iVar9 + 0x1ad8) = FLOAT_80572ca0 + *(float *)(iVar9 + 0x1b4c);
              *(float *)(iVar9 + 0x1ad4) = *(float *)(iVar9 + 0x1b48) + *(float *)(iVar9 + 0x1b5c);
              cVar18 = FUN_800cd6e4(iVar20);
              if (cVar18 == '\x10') {
                uVar8 = 8;
              }
              else {
                uVar8 = 0x20;
              }
              *(undefined4 *)(iVar9 + 0x1b60) = uVar8;
              if ((DAT_80499094 & 0x10) != 0) {
                *(float *)(iVar9 + 0x1b64) = FLOAT_80572db8;
              }
            }
          }
        }
        else {
          *(undefined4 *)(iVar9 + 0x1b60) = 0x23;
        }
      }
      else {
        *(undefined4 *)(iVar9 + 0x1b60) = 0x18;
        if (*(int *)(DAT_805711e8 + 0x20) != 0) {
          *(undefined4 *)(iVar9 + 0x1f30) = *(undefined4 *)(*(int *)(DAT_805711e8 + 0x20) + 0x74);
        }
      }
    }
    else {
      *(undefined4 *)(iVar9 + 0x1b60) = 0x1c;
    }
  }
LAB_800bdeb4:
  iVar20 = *(int *)(iVar9 + 0x1b60);
  if ((*(int *)(iVar9 + 0x1a58) != 0) &&
     (iVar19 = FUN_8004c630(*(int *)(iVar9 + 0x1a58)), iVar20 < iVar19)) {
    *(int *)(iVar9 + 0x1a5c) = iVar20;
  }
  uVar15 = FUN_800c47f4();
  fVar7 = FLOAT_80572e48;
  fVar6 = FLOAT_80572e14;
  fVar5 = FLOAT_80572ca0;
  fVar4 = FLOAT_80572c9c;
  fVar2 = FLOAT_80572c98;
  if ((uVar15 == 0) || (piVar3[0xa4] != 0x19)) {
    iVar20 = FUN_800c3afc((int)piVar3);
    fVar5 = FLOAT_80572e3c;
    fVar4 = FLOAT_80572ca0;
    fVar2 = FLOAT_80572c98;
    if (iVar20 == 0) {
      iVar20 = FUN_800c3c88((int)piVar3);
      fVar5 = FLOAT_80572e3c;
      fVar4 = FLOAT_80572ca0;
      fVar2 = FLOAT_80572c98;
      if (iVar20 == 0) {
        *(undefined4 *)(iVar9 + 0x1da8) = 0;
      }
      else {
        *(float *)(iVar9 + 0x1c34) = FLOAT_80572e38;
        *(float *)(iVar9 + 0x1c38) = fVar2;
        *(float *)(iVar9 + 0x1c3c) = fVar4;
        *(float *)(iVar9 + 0x1c40) = fVar5;
        *(undefined4 *)(iVar9 + 0x1da8) = 0x22;
      }
    }
    else {
      *(float *)(iVar9 + 0x1c34) = FLOAT_80572e38;
      *(float *)(iVar9 + 0x1c38) = fVar2;
      *(float *)(iVar9 + 0x1c3c) = fVar4;
      *(float *)(iVar9 + 0x1c40) = fVar5;
      *(undefined4 *)(iVar9 + 0x1da8) = 0x13;
    }
  }
  else {
    if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      *(float *)(iVar9 + 0x1c34) = FLOAT_80572e44;
      *(float *)(iVar9 + 0x1c38) = fVar6;
      *(float *)(iVar9 + 0x1c3c) = fVar7;
      *(float *)(iVar9 + 0x1c40) = fVar5;
    }
    else {
      *(float *)(iVar9 + 0x1c34) = FLOAT_80572e48;
      *(float *)(iVar9 + 0x1c38) = fVar2;
      *(float *)(iVar9 + 0x1c3c) = fVar4;
      *(float *)(iVar9 + 0x1c40) = fVar6;
    }
    *(undefined4 *)(iVar9 + 0x1da8) = 0x17;
  }
  iVar20 = *(int *)(iVar9 + 0x1da8);
  if ((*(int *)(iVar9 + 0x1ca0) != 0) &&
     (iVar19 = FUN_8004c630(*(int *)(iVar9 + 0x1ca0)), iVar20 < iVar19)) {
    *(int *)(iVar9 + 0x1ca4) = iVar20;
  }
  FUN_80255a50();
  return;
}
