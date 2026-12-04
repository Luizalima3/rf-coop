// ===== 801c92b8 FUN_801c92b8 =====

void FUN_801c92b8(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  
  uVar15 = FUN_80255a00();
  iVar3 = (int)((ulonglong)uVar15 >> 0x20);
  iVar13 = (int)uVar15;
  iVar2 = *(int *)(iVar3 + 0x10);
  if (iVar2 == 3) {
    iVar8 = 0;
    iVar6 = 0;
    iVar2 = iVar13;
    do {
      piVar12 = *(int **)(iVar2 + 0x1694);
      if (piVar12 != (int *)0x0) {
        if (piVar12[0x369] == 0) {
          iVar4 = -1;
        }
        else {
          iVar4 = *(int *)(piVar12[0x369] + 4);
        }
        if ((iVar4 == 0x1d) &&
           (((iVar4 = (**(code **)(*piVar12 + 0x19c))(piVar12), iVar4 == 0x5e ||
             (iVar4 = (**(code **)(*piVar12 + 0x19c))(piVar12), iVar4 == 0x75)) ||
            (iVar4 = (**(code **)(*piVar12 + 0x19c))(piVar12), iVar4 == 0x7a)))) {
          iVar7 = 0x1e;
          iVar4 = iVar13;
          do {
            iVar9 = *(int *)(iVar4 + 0x1694);
            if (iVar9 != 0) {
              if (*(int *)(iVar9 + 0xda4) == 0) {
                iVar10 = -1;
              }
              else {
                iVar10 = *(int *)(*(int *)(iVar9 + 0xda4) + 4);
              }
              if ((iVar10 == 0x1e) && ((*(byte *)(iVar9 + 0x358) >> 4 & 1) == 0)) {
                FUN_80207538((int)piVar12,(float *)(iVar9 + 0xcf4));
                iVar8 = iVar8 + 1;
                if (iVar8 == 8) {
                  iVar8 = 0;
                  *(byte *)(iVar9 + 0x358) = *(byte *)(iVar9 + 0x358) | 0x10;
                }
                break;
              }
            }
            iVar4 = iVar4 + 4;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
      }
      iVar6 = iVar6 + 1;
      iVar2 = iVar2 + 4;
    } while (iVar6 < 0x1e);
    iVar2 = 10;
    do {
      iVar6 = *(int *)(iVar13 + 0x1694);
      if (iVar6 != 0) {
        if (*(int *)(iVar6 + 0xda4) == 0) {
          iVar8 = -1;
        }
        else {
          iVar8 = *(int *)(*(int *)(iVar6 + 0xda4) + 4);
        }
        if (iVar8 == 0x1e) {
          *(uint *)(iVar6 + 0xe88) =
               *(uint *)(iVar6 + 0xe88) | *(uint *)(iVar6 + 0xe88) ^ 0x80000000;
          *(undefined4 *)(iVar13 + 0x1694) = 0;
        }
      }
      iVar6 = *(int *)(iVar13 + 0x1698);
      if (iVar6 != 0) {
        if (*(int *)(iVar6 + 0xda4) == 0) {
          iVar8 = -1;
        }
        else {
          iVar8 = *(int *)(*(int *)(iVar6 + 0xda4) + 4);
        }
        if (iVar8 == 0x1e) {
          *(uint *)(iVar6 + 0xe88) =
               *(uint *)(iVar6 + 0xe88) | *(uint *)(iVar6 + 0xe88) ^ 0x80000000;
          *(undefined4 *)(iVar13 + 0x1698) = 0;
        }
      }
      iVar6 = *(int *)(iVar13 + 0x169c);
      if (iVar6 != 0) {
        if (*(int *)(iVar6 + 0xda4) == 0) {
          iVar8 = -1;
        }
        else {
          iVar8 = *(int *)(*(int *)(iVar6 + 0xda4) + 4);
        }
        if (iVar8 == 0x1e) {
          *(uint *)(iVar6 + 0xe88) =
               *(uint *)(iVar6 + 0xe88) | *(uint *)(iVar6 + 0xe88) ^ 0x80000000;
          *(undefined4 *)(iVar13 + 0x169c) = 0;
        }
      }
      iVar13 = iVar13 + 0xc;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  else if (iVar2 < 3) {
    if (iVar2 == 0) {
      *(undefined4 *)(iVar3 + 0x14) = 0xb4;
    }
    else if (-1 < iVar2) {
      iVar8 = 0;
      iVar2 = iVar13;
      iVar6 = iVar13;
      do {
        if (*(int *)(iVar2 + 0x1694) != 0) {
          iVar4 = *(int *)(*(int *)(iVar2 + 0x1694) + 0xda4);
          if (iVar4 == 0) {
            iVar4 = -1;
          }
          else {
            iVar4 = *(int *)(iVar4 + 4);
          }
          if (iVar4 == 0x1d) {
            iVar9 = 0;
            iVar10 = 0;
            iVar14 = 0xf;
            iVar4 = iVar13;
            iVar7 = iVar6;
            do {
              iVar11 = *(int *)(iVar4 + 0x1694);
              if (iVar11 != 0) {
                if (*(int *)(iVar11 + 0xda4) == 0) {
                  iVar5 = -1;
                }
                else {
                  iVar5 = *(int *)(*(int *)(iVar11 + 0xda4) + 4);
                }
                if ((iVar5 == 0x1e) && ((*(byte *)(iVar11 + 0x358) >> 4 & 1) == 0)) {
                  *(int *)(iVar7 + 0x170c) = iVar10;
                  iVar9 = iVar9 + 1;
                  *(undefined4 *)(iVar7 + 0x1710) = *(undefined4 *)(iVar11 + 0xcf4);
                  *(undefined4 *)(iVar7 + 0x1714) = *(undefined4 *)(iVar11 + 0xcf8);
                  *(undefined4 *)(iVar7 + 0x1718) = *(undefined4 *)(iVar11 + 0xcfc);
                  iVar7 = iVar7 + 0x10;
                  *(byte *)(iVar11 + 0x358) = *(byte *)(iVar11 + 0x358) | 0x10;
                  if (iVar9 == 2) break;
                }
              }
              iVar11 = *(int *)(iVar4 + 0x1698);
              if (iVar11 != 0) {
                if (*(int *)(iVar11 + 0xda4) == 0) {
                  iVar5 = -1;
                }
                else {
                  iVar5 = *(int *)(*(int *)(iVar11 + 0xda4) + 4);
                }
                if ((iVar5 == 0x1e) && ((*(byte *)(iVar11 + 0x358) >> 4 & 1) == 0)) {
                  *(int *)(iVar7 + 0x170c) = iVar10 + 1;
                  iVar9 = iVar9 + 1;
                  *(undefined4 *)(iVar7 + 0x1710) = *(undefined4 *)(iVar11 + 0xcf4);
                  *(undefined4 *)(iVar7 + 0x1714) = *(undefined4 *)(iVar11 + 0xcf8);
                  *(undefined4 *)(iVar7 + 0x1718) = *(undefined4 *)(iVar11 + 0xcfc);
                  iVar7 = iVar7 + 0x10;
                  *(byte *)(iVar11 + 0x358) = *(byte *)(iVar11 + 0x358) | 0x10;
                  if (iVar9 == 2) break;
                }
              }
              iVar4 = iVar4 + 8;
              iVar10 = iVar10 + 2;
              iVar14 = iVar14 + -1;
            } while (iVar14 != 0);
          }
        }
        iVar8 = iVar8 + 1;
        iVar6 = iVar6 + 0x20;
        iVar2 = iVar2 + 4;
      } while (iVar8 < 0x1e);
    }
  }
  fVar1 = FLOAT_80575de0;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(float *)(iVar3 + 8) = fVar1;
  FUN_80255a4c();
  return;
}
