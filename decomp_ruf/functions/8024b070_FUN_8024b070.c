// ===== 8024b070 FUN_8024b070 =====

void FUN_8024b070(void)

{
  bool bVar1;
  bool bVar2;
  short sVar3;
  undefined2 uVar5;
  int iVar4;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  
  FUN_80255a08();
  if (DAT_8057191c != 0) {
    iVar11 = 0;
    for (uVar10 = 0; uVar10 < DAT_80571920; uVar10 = uVar10 + 1) {
      iVar7 = DAT_80571918 + iVar11;
      iVar6 = *(int *)(DAT_80571918 + iVar11);
      if (iVar6 != 0) {
        uVar8 = 0;
        bVar1 = (*(uint *)(iVar7 + 4) & 0x20000000) != 0;
        if (bVar1) {
          *(undefined2 *)(iVar7 + 0x3c) = *(undefined2 *)(iVar7 + 0x3e);
          *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 0xdfffffff;
        }
        if ((*(uint *)(iVar7 + 4) & 0x10000000) != 0) {
          if ((*(uint *)(iVar7 + 4) & 8) == 0) {
            iVar4 = *(int *)(iVar7 + 8);
            if (iVar4 < -0x387) {
              uVar5 = 0;
            }
            else if (iVar4 < 0x3c) {
              uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
            }
            else {
              uVar5 = 0xff64;
            }
            *(undefined2 *)(iVar7 + 0x3e) = uVar5;
          }
          else {
            *(undefined2 *)(iVar7 + 0x3e) = 0;
          }
          bVar1 = true;
          *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 0xefffffff | 0x20000000;
        }
        bVar2 = (*(uint *)(iVar7 + 4) & 0x80000000) != 0;
        if (bVar2) {
          *(undefined2 *)(iVar7 + 0x40) = *(undefined2 *)(iVar7 + 0x42);
          *(undefined2 *)(iVar7 + 0x44) = *(undefined2 *)(iVar7 + 0x46);
          *(undefined2 *)(iVar7 + 0x48) = *(undefined2 *)(iVar7 + 0x4a);
          *(undefined2 *)(iVar7 + 0x4c) = *(undefined2 *)(iVar7 + 0x4e);
          *(undefined2 *)(iVar7 + 0x50) = *(undefined2 *)(iVar7 + 0x52);
          *(undefined2 *)(iVar7 + 0x54) = *(undefined2 *)(iVar7 + 0x56);
          *(undefined2 *)(iVar7 + 0x58) = *(undefined2 *)(iVar7 + 0x5a);
          *(undefined2 *)(iVar7 + 0x5c) = *(undefined2 *)(iVar7 + 0x5e);
          *(undefined2 *)(iVar7 + 0x60) = *(undefined2 *)(iVar7 + 0x62);
          *(undefined2 *)(iVar7 + 100) = *(undefined2 *)(iVar7 + 0x66);
          *(undefined2 *)(iVar7 + 0x68) = *(undefined2 *)(iVar7 + 0x6a);
          *(undefined2 *)(iVar7 + 0x6c) = *(undefined2 *)(iVar7 + 0x6e);
          *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 0x7fffffff;
        }
        if ((*(uint *)(iVar7 + 4) & 0x40000000) != 0) {
          if (DAT_80571924 == 3) {
            iVar4 = *(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x20);
            if (iVar4 < -0x387) {
              uVar5 = 0;
            }
            else if (iVar4 < 0x3c) {
              uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
            }
            else {
              uVar5 = 0xff64;
            }
            *(undefined2 *)(iVar7 + 0x42) = uVar5;
            iVar4 = *(int *)(iVar7 + 0x28) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x20);
            if (iVar4 < -0x387) {
              uVar5 = 0;
            }
            else if (iVar4 < 0x3c) {
              uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
            }
            else {
              uVar5 = 0xff64;
            }
            *(undefined2 *)(iVar7 + 0x46) = uVar5;
            iVar4 = *(int *)(iVar7 + 0x34) + *(int *)(iVar7 + 0x30) + *(int *)(iVar7 + 0x20);
            if (iVar4 < -0x387) {
              uVar5 = 0;
            }
            else if (iVar4 < 0x3c) {
              uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
            }
            else {
              uVar5 = 0xff64;
            }
            *(undefined2 *)(iVar7 + 0x4a) = uVar5;
            iVar4 = *(int *)(iVar7 + 0x38) + *(int *)(iVar7 + 0x30) + *(int *)(iVar7 + 0x20);
            if (iVar4 < -0x387) {
              uVar5 = 0;
            }
            else if (iVar4 < 0x3c) {
              uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
            }
            else {
              uVar5 = 0xff64;
            }
            *(undefined2 *)(iVar7 + 0x66) = uVar5;
            if ((*(uint *)(iVar7 + 4) & 1) == 0) {
              iVar4 = *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x24) +
                      *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0xc);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x4e) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x28) +
                      *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0xc);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x52) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x30) + *(int *)(iVar7 + 0x34) +
                      *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0xc);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x56) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x30) + *(int *)(iVar7 + 0x38) +
                      *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0xc);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x6a) = uVar5;
            }
            else {
              iVar4 = *(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0xc);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x4e) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x28) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0xc);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x52) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x34) + *(int *)(iVar7 + 0x30) + *(int *)(iVar7 + 0xc);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x56) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x38) + *(int *)(iVar7 + 0x30) + *(int *)(iVar7 + 0xc);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x6a) = uVar5;
            }
            if ((*(uint *)(iVar7 + 4) & 2) == 0) {
              iVar4 = *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x24) +
                      *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x10);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x5a) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x28) +
                      *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x10);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x5e) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x30) + *(int *)(iVar7 + 0x34) +
                      *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x10);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x62) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x30) + *(int *)(iVar7 + 0x38) +
                      *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x10);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x6e) = uVar5;
            }
            else {
              iVar4 = *(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x10);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x5a) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x28) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x10);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x5e) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x34) + *(int *)(iVar7 + 0x30) + *(int *)(iVar7 + 0x10);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x62) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x38) + *(int *)(iVar7 + 0x30) + *(int *)(iVar7 + 0x10);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x6e) = uVar5;
            }
            uVar8 = 0x80000000;
          }
          else if (DAT_80571924 < 3) {
            if (DAT_80571924 == 0) {
              iVar4 = *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x2c);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x42) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x2c);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x46) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x30) + -0x1e;
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x4a) = uVar5;
              if ((*(uint *)(iVar7 + 4) & 1) == 0) {
                iVar4 = *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x20);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x4e) = uVar5;
                iVar4 = *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x20);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x52) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x30) +
                        -0x1e;
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x56) = uVar5;
              }
              else {
                iVar4 = *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x2c);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x4e) = uVar5;
                iVar4 = *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x2c);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x52) = uVar5;
                iVar4 = *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x30) + -0x1e;
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x56) = uVar5;
              }
              if ((*(uint *)(iVar7 + 4) & 2) == 0) {
                iVar4 = *(int *)(iVar7 + 0x10) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x20);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x5a) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x10) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x20);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x5e) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x10) + *(int *)(iVar7 + 0x30) +
                        -0x1e;
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x62) = uVar5;
              }
              else {
                iVar4 = *(int *)(iVar7 + 0x10) + *(int *)(iVar7 + 0x2c);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x5a) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x10) + *(int *)(iVar7 + 0x2c);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x5e) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x10) + *(int *)(iVar7 + 0x30) + -0x1e;
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x62) = uVar5;
              }
              if ((*(uint *)(iVar7 + 4) & 4) == 0) {
                iVar4 = *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x20);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x66) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x20);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x6a) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x30) +
                        -0x1e;
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x6e) = uVar5;
              }
              else {
                iVar4 = *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x2c);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x66) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x2c);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x6a) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x30) + -0x1e;
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x6e) = uVar5;
              }
            }
            else if (-1 < DAT_80571924) {
              iVar4 = *(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x20);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x42) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x28) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x20);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x46) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x30) + -0x1e;
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x4a) = uVar5;
              if ((*(uint *)(iVar7 + 4) & 1) == 0) {
                iVar4 = *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x24) +
                        *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0xc);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x4e) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x28) +
                        *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0xc);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x52) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x30) +
                        -0x1e;
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x56) = uVar5;
              }
              else {
                iVar4 = *(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0xc);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x4e) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x28) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0xc);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x52) = uVar5;
                iVar4 = *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x30) + -0x1e;
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x56) = uVar5;
              }
              if ((*(uint *)(iVar7 + 4) & 2) == 0) {
                iVar4 = *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x24) +
                        *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x10);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x5a) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x28) +
                        *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x10);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x5e) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x10) + *(int *)(iVar7 + 0x30) +
                        -0x1e;
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x62) = uVar5;
              }
              else {
                iVar4 = *(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x10);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x5a) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x28) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x10);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x5e) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x10) + *(int *)(iVar7 + 0x30) + -0x1e;
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x62) = uVar5;
              }
              if ((*(uint *)(iVar7 + 4) & 4) == 0) {
                iVar4 = *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x24) +
                        *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x14);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x66) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x28) +
                        *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x14);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x6a) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x30) +
                        -0x1e;
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x6e) = uVar5;
              }
              else {
                iVar4 = *(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x14);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x66) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x28) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x14);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x6a) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x30) + -0x1e;
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x6e) = uVar5;
              }
            }
          }
          bVar2 = true;
          *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 0xbfffffff | 0x80000000;
        }
        if (bVar1) {
          *(undefined2 *)(iVar6 + 0x92) = *(undefined2 *)(iVar7 + 0x3c);
          iVar4 = (uint)*(ushort *)(iVar7 + 0x3e) - (uint)*(ushort *)(iVar7 + 0x3c);
          iVar4 = iVar4 / 0x60 + (iVar4 >> 0x1f);
          *(short *)(iVar6 + 0x94) = (short)iVar4 - (short)(iVar4 >> 0x1f);
          *(uint *)(iVar6 + 0x1c) = *(uint *)(iVar6 + 0x1c) | 0x100;
        }
        if (bVar2) {
          sVar3 = *(short *)(iVar7 + 0x40);
          *(short *)(iVar6 + 0x3c) = sVar3;
          if (sVar3 != 0) {
            uVar8 = uVar8 | 1;
          }
          iVar4 = (uint)*(ushort *)(iVar7 + 0x42) - (uint)*(ushort *)(iVar7 + 0x40);
          iVar4 = iVar4 / 0x60 + (iVar4 >> 0x1f);
          uVar9 = iVar4 - (iVar4 >> 0x1f);
          *(short *)(iVar6 + 0x3e) = (short)uVar9;
          if ((uVar9 & 0xffff) != 0) {
            uVar8 = uVar8 | 4;
          }
          sVar3 = *(short *)(iVar7 + 0x44);
          *(short *)(iVar6 + 0x40) = sVar3;
          if (sVar3 != 0) {
            uVar8 = uVar8 | 2;
          }
          iVar4 = (uint)*(ushort *)(iVar7 + 0x46) - (uint)*(ushort *)(iVar7 + 0x44);
          iVar4 = iVar4 / 0x60 + (iVar4 >> 0x1f);
          uVar9 = iVar4 - (iVar4 >> 0x1f);
          *(short *)(iVar6 + 0x42) = (short)uVar9;
          if ((uVar9 & 0xffff) != 0) {
            uVar8 = uVar8 | 4;
          }
          sVar3 = *(short *)(iVar7 + 0x4c);
          *(short *)(iVar6 + 0x44) = sVar3;
          if (sVar3 != 0) {
            uVar8 = uVar8 | 0x10000;
          }
          iVar4 = (uint)*(ushort *)(iVar7 + 0x4e) - (uint)*(ushort *)(iVar7 + 0x4c);
          iVar4 = iVar4 / 0x60 + (iVar4 >> 0x1f);
          uVar9 = iVar4 - (iVar4 >> 0x1f);
          *(short *)(iVar6 + 0x46) = (short)uVar9;
          if ((uVar9 & 0xffff) != 0) {
            uVar8 = uVar8 | 0x40000;
          }
          sVar3 = *(short *)(iVar7 + 0x50);
          *(short *)(iVar6 + 0x48) = sVar3;
          if (sVar3 != 0) {
            uVar8 = uVar8 | 0x20000;
          }
          iVar4 = (uint)*(ushort *)(iVar7 + 0x52) - (uint)*(ushort *)(iVar7 + 0x50);
          iVar4 = iVar4 / 0x60 + (iVar4 >> 0x1f);
          uVar9 = iVar4 - (iVar4 >> 0x1f);
          *(short *)(iVar6 + 0x4a) = (short)uVar9;
          if ((uVar9 & 0xffff) != 0) {
            uVar8 = uVar8 | 0x40000;
          }
          sVar3 = *(short *)(iVar7 + 0x58);
          *(short *)(iVar6 + 0x4c) = sVar3;
          if (sVar3 != 0) {
            uVar8 = uVar8 | 0x200000;
          }
          iVar4 = (uint)*(ushort *)(iVar7 + 0x5a) - (uint)*(ushort *)(iVar7 + 0x58);
          iVar4 = iVar4 / 0x60 + (iVar4 >> 0x1f);
          uVar9 = iVar4 - (iVar4 >> 0x1f);
          *(short *)(iVar6 + 0x4e) = (short)uVar9;
          if ((uVar9 & 0xffff) != 0) {
            uVar8 = uVar8 | 0x800000;
          }
          sVar3 = *(short *)(iVar7 + 0x5c);
          *(short *)(iVar6 + 0x50) = sVar3;
          if (sVar3 != 0) {
            uVar8 = uVar8 | 0x400000;
          }
          iVar4 = (uint)*(ushort *)(iVar7 + 0x5e) - (uint)*(ushort *)(iVar7 + 0x5c);
          iVar4 = iVar4 / 0x60 + (iVar4 >> 0x1f);
          uVar9 = iVar4 - (iVar4 >> 0x1f);
          *(short *)(iVar6 + 0x52) = (short)uVar9;
          if ((uVar9 & 0xffff) != 0) {
            uVar8 = uVar8 | 0x800000;
          }
          sVar3 = *(short *)(iVar7 + 100);
          *(short *)(iVar6 + 0x54) = sVar3;
          if (sVar3 != 0) {
            uVar8 = uVar8 | 0x4000000;
          }
          iVar4 = (uint)*(ushort *)(iVar7 + 0x66) - (uint)*(ushort *)(iVar7 + 100);
          iVar4 = iVar4 / 0x60 + (iVar4 >> 0x1f);
          uVar9 = iVar4 - (iVar4 >> 0x1f);
          *(short *)(iVar6 + 0x56) = (short)uVar9;
          if ((uVar9 & 0xffff) != 0) {
            uVar8 = uVar8 | 0x10000000;
          }
          sVar3 = *(short *)(iVar7 + 0x68);
          *(short *)(iVar6 + 0x58) = sVar3;
          if (sVar3 != 0) {
            uVar8 = uVar8 | 0x8000000;
          }
          iVar4 = (uint)*(ushort *)(iVar7 + 0x6a) - (uint)*(ushort *)(iVar7 + 0x68);
          iVar4 = iVar4 / 0x60 + (iVar4 >> 0x1f);
          uVar9 = iVar4 - (iVar4 >> 0x1f);
          *(short *)(iVar6 + 0x5a) = (short)uVar9;
          if ((uVar9 & 0xffff) != 0) {
            uVar8 = uVar8 | 0x10000000;
          }
          sVar3 = *(short *)(iVar7 + 0x48);
          *(short *)(iVar6 + 0x5c) = sVar3;
          if (sVar3 != 0) {
            uVar8 = uVar8 | 8;
          }
          iVar4 = (uint)*(ushort *)(iVar7 + 0x4a) - (uint)*(ushort *)(iVar7 + 0x48);
          iVar4 = iVar4 / 0x60 + (iVar4 >> 0x1f);
          uVar9 = iVar4 - (iVar4 >> 0x1f);
          *(short *)(iVar6 + 0x5e) = (short)uVar9;
          if ((uVar9 & 0xffff) != 0) {
            uVar8 = uVar8 | 0x10;
          }
          sVar3 = *(short *)(iVar7 + 0x54);
          *(short *)(iVar6 + 0x60) = sVar3;
          if (sVar3 != 0) {
            uVar8 = uVar8 | 0x80000;
          }
          iVar4 = (uint)*(ushort *)(iVar7 + 0x56) - (uint)*(ushort *)(iVar7 + 0x54);
          iVar4 = iVar4 / 0x60 + (iVar4 >> 0x1f);
          uVar9 = iVar4 - (iVar4 >> 0x1f);
          *(short *)(iVar6 + 0x62) = (short)uVar9;
          if ((uVar9 & 0xffff) != 0) {
            uVar8 = uVar8 | 0x100000;
          }
          sVar3 = *(short *)(iVar7 + 0x60);
          *(short *)(iVar6 + 100) = sVar3;
          if (sVar3 != 0) {
            uVar8 = uVar8 | 0x1000000;
          }
          iVar4 = (uint)*(ushort *)(iVar7 + 0x62) - (uint)*(ushort *)(iVar7 + 0x60);
          iVar4 = iVar4 / 0x60 + (iVar4 >> 0x1f);
          uVar9 = iVar4 - (iVar4 >> 0x1f);
          *(short *)(iVar6 + 0x66) = (short)uVar9;
          if ((uVar9 & 0xffff) != 0) {
            uVar8 = uVar8 | 0x2000000;
          }
          sVar3 = *(short *)(iVar7 + 0x6c);
          *(short *)(iVar6 + 0x68) = sVar3;
          if (sVar3 != 0) {
            uVar8 = uVar8 | 0x20000000;
          }
          iVar7 = (uint)*(ushort *)(iVar7 + 0x6e) - (uint)*(ushort *)(iVar7 + 0x6c);
          iVar7 = iVar7 / 0x60 + (iVar7 >> 0x1f);
          uVar9 = iVar7 - (iVar7 >> 0x1f);
          *(short *)(iVar6 + 0x6a) = (short)uVar9;
          if ((uVar9 & 0xffff) != 0) {
            uVar8 = uVar8 | 0x40000000;
          }
          *(uint *)(iVar6 + 0x34) = uVar8;
          *(uint *)(iVar6 + 0x1c) = *(uint *)(iVar6 + 0x1c) | 0x12;
        }
        FUN_8024c700(uVar10,iVar6);
      }
      iVar11 = iVar11 + 0x70;
    }
  }
  FUN_80255a54();
  return;
}
