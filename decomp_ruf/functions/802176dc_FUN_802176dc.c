// ===== 802176dc FUN_802176dc =====

void FUN_802176dc(int *param_1,undefined4 *param_2,undefined *param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  
  iVar11 = 0;
  iVar12 = 0;
  while( true ) {
    if (param_1[2] <= iVar11) {
      iVar11 = param_1[2] + 1;
      if (param_1[3] < iVar11) {
        iVar12 = param_1[4];
        iVar12 = iVar12 * ((iVar11 + iVar12 + -1) / iVar12);
        piVar6 = (int *)FUN_80097e5c();
        iVar11 = iVar12 * 4;
        if (iVar11 == 0) {
          puVar14 = (undefined4 *)0x0;
        }
        else if (piVar6[4] == 0) {
          if (piVar6[8] == 0) {
            puVar14 = (undefined4 *)FUN_80040cd8(*piVar6,iVar11,piVar6[3],piVar6 + 6);
          }
          else {
            puVar14 = (undefined4 *)FUN_80094e80((int)(piVar6 + 9),0x20,iVar11);
          }
        }
        else {
          puVar14 = (undefined4 *)FUN_80040db8(*piVar6,iVar11,piVar6[3],piVar6 + 6);
        }
        if (puVar14 != (undefined4 *)0x0) {
          iVar13 = param_1[2];
          iVar11 = 0;
          if (0 < iVar13) {
            if (8 < iVar13) {
              bVar2 = false;
              if ((-1 < iVar13) && (iVar13 < 0x7fffffff)) {
                bVar2 = true;
              }
              if (bVar2) {
                uVar15 = iVar13 - 1U >> 3;
                iVar8 = 0;
                puVar7 = puVar14;
                if (0 < iVar13 + -8) {
                  do {
                    iVar11 = iVar11 + 8;
                    *puVar7 = *(undefined4 *)(param_1[1] + iVar8);
                    puVar7[1] = *(undefined4 *)(param_1[1] + iVar8 + 4);
                    puVar7[2] = *(undefined4 *)(param_1[1] + iVar8 + 8);
                    puVar7[3] = *(undefined4 *)(param_1[1] + iVar8 + 0xc);
                    puVar7[4] = *(undefined4 *)(param_1[1] + iVar8 + 0x10);
                    puVar7[5] = *(undefined4 *)(param_1[1] + iVar8 + 0x14);
                    puVar7[6] = *(undefined4 *)(param_1[1] + iVar8 + 0x18);
                    iVar10 = param_1[1] + iVar8;
                    iVar8 = iVar8 + 0x20;
                    puVar7[7] = *(undefined4 *)(iVar10 + 0x1c);
                    puVar7 = puVar7 + 8;
                    uVar15 = uVar15 - 1;
                  } while (uVar15 != 0);
                }
              }
            }
            iVar8 = iVar11 * 4;
            iVar10 = iVar13 - iVar11;
            puVar7 = puVar14 + iVar11;
            if (iVar11 < iVar13) {
              do {
                puVar1 = (undefined4 *)(param_1[1] + iVar8);
                iVar8 = iVar8 + 4;
                *puVar7 = *puVar1;
                puVar7 = puVar7 + 1;
                iVar10 = iVar10 + -1;
              } while (iVar10 != 0);
            }
          }
          (**(code **)(*param_1 + 0xc))(param_1);
          param_1[2] = iVar13;
        }
        param_1[1] = (int)puVar14;
        param_1[3] = iVar12;
      }
      else {
        iVar12 = param_1[4];
        if ((iVar11 < param_1[3] / 2 + iVar12 + -1) || (iVar11 == 0)) {
          puVar14 = (undefined4 *)0x0;
          iVar12 = iVar12 * ((iVar11 + iVar12 + -1) / iVar12);
          if (iVar12 != 0) {
            piVar6 = (int *)FUN_80097e5c();
            iVar11 = iVar12 * 4;
            if (iVar11 == 0) {
              puVar14 = (undefined4 *)0x0;
            }
            else if (piVar6[4] == 0) {
              if (piVar6[8] == 0) {
                puVar14 = (undefined4 *)FUN_80040cd8(*piVar6,iVar11,piVar6[3],piVar6 + 6);
              }
              else {
                puVar14 = (undefined4 *)FUN_80094e80((int)(piVar6 + 9),0x20,iVar11);
              }
            }
            else {
              puVar14 = (undefined4 *)FUN_80040db8(*piVar6,iVar11,piVar6[3],piVar6 + 6);
            }
          }
          if (param_1[1] != 0) {
            iVar13 = param_1[2];
            iVar11 = 0;
            if (0 < iVar13) {
              if (8 < iVar13) {
                bVar2 = false;
                if ((-1 < iVar13) && (iVar13 < 0x7fffffff)) {
                  bVar2 = true;
                }
                if (bVar2) {
                  uVar15 = iVar13 - 1U >> 3;
                  iVar8 = 0;
                  puVar7 = puVar14;
                  if (0 < iVar13 + -8) {
                    do {
                      iVar11 = iVar11 + 8;
                      *puVar7 = *(undefined4 *)(param_1[1] + iVar8);
                      puVar7[1] = *(undefined4 *)(param_1[1] + iVar8 + 4);
                      puVar7[2] = *(undefined4 *)(param_1[1] + iVar8 + 8);
                      puVar7[3] = *(undefined4 *)(param_1[1] + iVar8 + 0xc);
                      puVar7[4] = *(undefined4 *)(param_1[1] + iVar8 + 0x10);
                      puVar7[5] = *(undefined4 *)(param_1[1] + iVar8 + 0x14);
                      puVar7[6] = *(undefined4 *)(param_1[1] + iVar8 + 0x18);
                      iVar10 = param_1[1] + iVar8;
                      iVar8 = iVar8 + 0x20;
                      puVar7[7] = *(undefined4 *)(iVar10 + 0x1c);
                      puVar7 = puVar7 + 8;
                      uVar15 = uVar15 - 1;
                    } while (uVar15 != 0);
                  }
                }
              }
              iVar8 = iVar11 * 4;
              iVar10 = iVar13 - iVar11;
              puVar7 = puVar14 + iVar11;
              if (iVar11 < iVar13) {
                do {
                  puVar1 = (undefined4 *)(param_1[1] + iVar8);
                  iVar8 = iVar8 + 4;
                  *puVar7 = *puVar1;
                  puVar7 = puVar7 + 1;
                  iVar10 = iVar10 + -1;
                } while (iVar10 != 0);
              }
            }
            (**(code **)(*param_1 + 0xc))(param_1);
            param_1[2] = iVar13;
          }
          param_1[1] = (int)puVar14;
          param_1[3] = iVar12;
        }
      }
      *(undefined4 *)(param_1[1] + param_1[2] * 4) = *param_2;
      param_1[2] = param_1[2] + 1;
      return;
    }
    iVar13 = (*(code *)param_3)(*(undefined4 *)(param_1[1] + iVar12),*param_2);
    if (0 < iVar13) break;
    iVar12 = iVar12 + 4;
    iVar11 = iVar11 + 1;
  }
  iVar12 = param_1[2] + 1;
  if (param_1[3] < iVar12) {
    iVar13 = param_1[4];
    iVar13 = iVar13 * ((iVar12 + iVar13 + -1) / iVar13);
    piVar6 = (int *)FUN_80097e5c();
    iVar12 = iVar13 * 4;
    if (iVar12 == 0) {
      puVar14 = (undefined4 *)0x0;
    }
    else if (piVar6[4] == 0) {
      if (piVar6[8] == 0) {
        puVar14 = (undefined4 *)FUN_80040cd8(*piVar6,iVar12,piVar6[3],piVar6 + 6);
      }
      else {
        puVar14 = (undefined4 *)FUN_80094e80((int)(piVar6 + 9),0x20,iVar12);
      }
    }
    else {
      puVar14 = (undefined4 *)FUN_80040db8(*piVar6,iVar12,piVar6[3],piVar6 + 6);
    }
    if (puVar14 != (undefined4 *)0x0) {
      iVar8 = param_1[2];
      iVar12 = 0;
      if (0 < iVar8) {
        if (8 < iVar8) {
          bVar2 = false;
          if ((-1 < iVar8) && (iVar8 < 0x7fffffff)) {
            bVar2 = true;
          }
          if (bVar2) {
            uVar15 = iVar8 - 1U >> 3;
            iVar10 = 0;
            puVar7 = puVar14;
            if (0 < iVar8 + -8) {
              do {
                iVar12 = iVar12 + 8;
                *puVar7 = *(undefined4 *)(param_1[1] + iVar10);
                puVar7[1] = *(undefined4 *)(param_1[1] + iVar10 + 4);
                puVar7[2] = *(undefined4 *)(param_1[1] + iVar10 + 8);
                puVar7[3] = *(undefined4 *)(param_1[1] + iVar10 + 0xc);
                puVar7[4] = *(undefined4 *)(param_1[1] + iVar10 + 0x10);
                puVar7[5] = *(undefined4 *)(param_1[1] + iVar10 + 0x14);
                puVar7[6] = *(undefined4 *)(param_1[1] + iVar10 + 0x18);
                iVar9 = param_1[1] + iVar10;
                iVar10 = iVar10 + 0x20;
                puVar7[7] = *(undefined4 *)(iVar9 + 0x1c);
                puVar7 = puVar7 + 8;
                uVar15 = uVar15 - 1;
              } while (uVar15 != 0);
            }
          }
        }
        iVar10 = iVar12 * 4;
        iVar9 = iVar8 - iVar12;
        puVar7 = puVar14 + iVar12;
        if (iVar12 < iVar8) {
          do {
            puVar1 = (undefined4 *)(param_1[1] + iVar10);
            iVar10 = iVar10 + 4;
            *puVar7 = *puVar1;
            puVar7 = puVar7 + 1;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
      }
      (**(code **)(*param_1 + 0xc))(param_1);
      param_1[2] = iVar8;
    }
    param_1[1] = (int)puVar14;
    param_1[3] = iVar13;
  }
  else {
    iVar13 = param_1[4];
    if ((iVar12 < param_1[3] / 2 + iVar13 + -1) || (iVar12 == 0)) {
      puVar14 = (undefined4 *)0x0;
      iVar13 = iVar13 * ((iVar12 + iVar13 + -1) / iVar13);
      if (iVar13 != 0) {
        piVar6 = (int *)FUN_80097e5c();
        iVar12 = iVar13 * 4;
        if (iVar12 == 0) {
          puVar14 = (undefined4 *)0x0;
        }
        else if (piVar6[4] == 0) {
          if (piVar6[8] == 0) {
            puVar14 = (undefined4 *)FUN_80040cd8(*piVar6,iVar12,piVar6[3],piVar6 + 6);
          }
          else {
            puVar14 = (undefined4 *)FUN_80094e80((int)(piVar6 + 9),0x20,iVar12);
          }
        }
        else {
          puVar14 = (undefined4 *)FUN_80040db8(*piVar6,iVar12,piVar6[3],piVar6 + 6);
        }
      }
      if (param_1[1] != 0) {
        iVar8 = param_1[2];
        iVar12 = 0;
        if (0 < iVar8) {
          if (8 < iVar8) {
            bVar2 = false;
            if ((-1 < iVar8) && (iVar8 < 0x7fffffff)) {
              bVar2 = true;
            }
            if (bVar2) {
              uVar15 = iVar8 - 1U >> 3;
              iVar10 = 0;
              puVar7 = puVar14;
              if (0 < iVar8 + -8) {
                do {
                  iVar12 = iVar12 + 8;
                  *puVar7 = *(undefined4 *)(param_1[1] + iVar10);
                  puVar7[1] = *(undefined4 *)(param_1[1] + iVar10 + 4);
                  puVar7[2] = *(undefined4 *)(param_1[1] + iVar10 + 8);
                  puVar7[3] = *(undefined4 *)(param_1[1] + iVar10 + 0xc);
                  puVar7[4] = *(undefined4 *)(param_1[1] + iVar10 + 0x10);
                  puVar7[5] = *(undefined4 *)(param_1[1] + iVar10 + 0x14);
                  puVar7[6] = *(undefined4 *)(param_1[1] + iVar10 + 0x18);
                  iVar9 = param_1[1] + iVar10;
                  iVar10 = iVar10 + 0x20;
                  puVar7[7] = *(undefined4 *)(iVar9 + 0x1c);
                  puVar7 = puVar7 + 8;
                  uVar15 = uVar15 - 1;
                } while (uVar15 != 0);
              }
            }
          }
          iVar10 = iVar12 * 4;
          iVar9 = iVar8 - iVar12;
          puVar7 = puVar14 + iVar12;
          if (iVar12 < iVar8) {
            do {
              puVar1 = (undefined4 *)(param_1[1] + iVar10);
              iVar10 = iVar10 + 4;
              *puVar7 = *puVar1;
              puVar7 = puVar7 + 1;
              iVar9 = iVar9 + -1;
            } while (iVar9 != 0);
          }
        }
        (**(code **)(*param_1 + 0xc))(param_1);
        param_1[2] = iVar8;
      }
      param_1[1] = (int)puVar14;
      param_1[3] = iVar13;
    }
  }
  iVar12 = param_1[2];
  if (iVar11 < iVar12) {
    if (8 < iVar12 - iVar11) {
      bVar5 = false;
      bVar4 = false;
      bVar3 = false;
      bVar2 = false;
      if ((iVar11 <= iVar12) && (-0x80000000 < iVar11)) {
        bVar2 = true;
      }
      if ((bVar2) && (-0x80000000 < param_1[2])) {
        bVar3 = true;
      }
      if ((bVar3) && (iVar11 != -0x80000000)) {
        bVar4 = true;
      }
      if (bVar4) {
        bVar2 = true;
        uVar15 = param_1[2] & 0x80000000;
        if ((uVar15 == (-iVar11 & 0x80000000U)) && (uVar15 != (param_1[2] - iVar11 & 0x80000000U)))
        {
          bVar2 = false;
        }
        if (bVar2) {
          bVar5 = true;
        }
      }
      if (bVar5) {
        iVar13 = iVar12 << 2;
        uVar15 = (uint)((iVar12 + 7) - (iVar11 + 8)) >> 3;
        if (iVar11 + 8 < iVar12) {
          do {
            iVar12 = iVar12 + -8;
            *(undefined4 *)(param_1[1] + iVar13) = ((undefined4 *)(param_1[1] + iVar13))[-1];
            *(undefined4 *)(param_1[1] + iVar13 + -4) = *(undefined4 *)(param_1[1] + iVar13 + -8);
            *(undefined4 *)(param_1[1] + iVar13 + -8) = *(undefined4 *)(param_1[1] + iVar13 + -0xc);
            *(undefined4 *)(param_1[1] + iVar13 + -0xc) =
                 *(undefined4 *)(param_1[1] + iVar13 + -0x10);
            *(undefined4 *)(param_1[1] + iVar13 + -0x10) =
                 *(undefined4 *)(param_1[1] + iVar13 + -0x14);
            *(undefined4 *)(param_1[1] + iVar13 + -0x14) =
                 *(undefined4 *)(param_1[1] + iVar13 + -0x18);
            *(undefined4 *)(param_1[1] + iVar13 + -0x18) =
                 *(undefined4 *)(param_1[1] + iVar13 + -0x1c);
            iVar8 = param_1[1] + iVar13;
            iVar13 = iVar13 + -0x20;
            *(undefined4 *)(iVar8 + -0x1c) = *(undefined4 *)(iVar8 + -0x20);
            uVar15 = uVar15 - 1;
          } while (uVar15 != 0);
        }
      }
    }
    iVar8 = iVar12 - iVar11;
    iVar13 = iVar12 << 2;
    if (iVar11 < iVar12) {
      do {
        puVar14 = (undefined4 *)(param_1[1] + iVar13);
        iVar13 = iVar13 + -4;
        *puVar14 = puVar14[-1];
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
  }
  *(undefined4 *)(param_1[1] + iVar11 * 4) = *param_2;
  param_1[2] = param_1[2] + 1;
  return;
}
