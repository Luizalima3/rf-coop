// ===== 802db4b4 FUN_802db4b4 =====

void FUN_802db4b4(void)

{
  bool bVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar7;
  uint uVar6;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  
  if (DAT_80547c10 != 0) {
    iVar4 = 0;
    iVar11 = 0x10;
    do {
      piVar8 = (int *)(DAT_805475cc + iVar4);
      iVar9 = *piVar8;
      if (iVar9 != 0) {
        uVar10 = 0;
        bVar1 = (piVar8[1] & 0x20000000U) != 0;
        if (bVar1) {
          *(undefined2 *)(piVar8 + 0xc) = *(undefined2 *)((int)piVar8 + 0x32);
          piVar8[1] = piVar8[1] & 0xdfffffff;
        }
        if ((piVar8[1] & 0x10000000U) != 0) {
          iVar5 = piVar8[2];
          if (iVar5 < -0x387) {
            uVar7 = 0;
          }
          else if (iVar5 < 0x3c) {
            uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
          }
          else {
            uVar7 = 0xff64;
          }
          *(undefined2 *)((int)piVar8 + 0x32) = uVar7;
          bVar1 = true;
          piVar8[1] = piVar8[1] & 0xefffffffU | 0x20000000;
        }
        bVar2 = (piVar8[1] & 0x80000000U) != 0;
        if (bVar2) {
          *(undefined2 *)(piVar8 + 0xd) = *(undefined2 *)((int)piVar8 + 0x36);
          *(undefined2 *)(piVar8 + 0xe) = *(undefined2 *)((int)piVar8 + 0x3a);
          *(undefined2 *)(piVar8 + 0xf) = *(undefined2 *)((int)piVar8 + 0x3e);
          *(undefined2 *)(piVar8 + 0x10) = *(undefined2 *)((int)piVar8 + 0x42);
          *(undefined2 *)(piVar8 + 0x11) = *(undefined2 *)((int)piVar8 + 0x46);
          *(undefined2 *)(piVar8 + 0x12) = *(undefined2 *)((int)piVar8 + 0x4a);
          *(undefined2 *)(piVar8 + 0x13) = *(undefined2 *)((int)piVar8 + 0x4e);
          *(undefined2 *)(piVar8 + 0x14) = *(undefined2 *)((int)piVar8 + 0x52);
          *(undefined2 *)(piVar8 + 0x15) = *(undefined2 *)((int)piVar8 + 0x56);
          *(undefined2 *)(piVar8 + 0x16) = *(undefined2 *)((int)piVar8 + 0x5a);
          *(undefined2 *)(piVar8 + 0x17) = *(undefined2 *)((int)piVar8 + 0x5e);
          *(undefined2 *)(piVar8 + 0x18) = *(undefined2 *)((int)piVar8 + 0x62);
          piVar8[1] = piVar8[1] & 0x7fffffff;
        }
        if ((piVar8[1] & 0x40000000U) != 0) {
          if (DAT_805475c8 == 1) {
            iVar5 = piVar8[6] + piVar8[8] + piVar8[5];
            if (iVar5 < -0x387) {
              uVar7 = 0;
            }
            else if (iVar5 < 0x3c) {
              uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
            }
            else {
              uVar7 = 0xff64;
            }
            *(undefined2 *)((int)piVar8 + 0x36) = uVar7;
            iVar5 = piVar8[7] + piVar8[8] + piVar8[5];
            if (iVar5 < -0x387) {
              uVar7 = 0;
            }
            else if (iVar5 < 0x3c) {
              uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
            }
            else {
              uVar7 = 0xff64;
            }
            *(undefined2 *)((int)piVar8 + 0x3a) = uVar7;
            iVar5 = piVar8[5] + piVar8[9] + -0x1e;
            if (iVar5 < -0x387) {
              uVar7 = 0;
            }
            else if (iVar5 < 0x3c) {
              uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
            }
            else {
              uVar7 = 0xff64;
            }
            *(undefined2 *)((int)piVar8 + 0x3e) = uVar7;
            iVar5 = piVar8[8] + piVar8[6] + piVar8[5] + piVar8[3];
            if (iVar5 < -0x387) {
              uVar7 = 0;
            }
            else if (iVar5 < 0x3c) {
              uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
            }
            else {
              uVar7 = 0xff64;
            }
            *(undefined2 *)((int)piVar8 + 0x42) = uVar7;
            iVar5 = piVar8[8] + piVar8[7] + piVar8[5] + piVar8[3];
            if (iVar5 < -0x387) {
              uVar7 = 0;
            }
            else if (iVar5 < 0x3c) {
              uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
            }
            else {
              uVar7 = 0xff64;
            }
            *(undefined2 *)((int)piVar8 + 0x46) = uVar7;
            iVar5 = piVar8[5] + piVar8[3] + piVar8[9] + -0x1e;
            if (iVar5 < -0x387) {
              uVar7 = 0;
            }
            else if (iVar5 < 0x3c) {
              uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
            }
            else {
              uVar7 = 0xff64;
            }
            *(undefined2 *)((int)piVar8 + 0x4a) = uVar7;
            *(undefined2 *)((int)piVar8 + 0x4e) = 0;
            *(undefined2 *)((int)piVar8 + 0x52) = 0;
            *(undefined2 *)((int)piVar8 + 0x56) = 0;
            *(undefined2 *)((int)piVar8 + 0x5a) = 0;
            *(undefined2 *)((int)piVar8 + 0x5e) = 0;
            *(undefined2 *)((int)piVar8 + 0x62) = 0;
          }
          else if (DAT_805475c8 < 1) {
            if (-1 < DAT_805475c8) {
              iVar5 = piVar8[5] + piVar8[8];
              if (iVar5 < -0x387) {
                uVar7 = 0;
              }
              else if (iVar5 < 0x3c) {
                uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
              }
              else {
                uVar7 = 0xff64;
              }
              *(undefined2 *)((int)piVar8 + 0x36) = uVar7;
              iVar5 = piVar8[5] + piVar8[8];
              if (iVar5 < -0x387) {
                uVar7 = 0;
              }
              else if (iVar5 < 0x3c) {
                uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
              }
              else {
                uVar7 = 0xff64;
              }
              *(undefined2 *)((int)piVar8 + 0x3a) = uVar7;
              iVar5 = piVar8[5] + piVar8[9] + -0x1e;
              if (iVar5 < -0x387) {
                uVar7 = 0;
              }
              else if (iVar5 < 0x3c) {
                uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
              }
              else {
                uVar7 = 0xff64;
              }
              *(undefined2 *)((int)piVar8 + 0x3e) = uVar7;
              iVar5 = piVar8[3] + piVar8[8] + piVar8[5];
              if (iVar5 < -0x387) {
                uVar7 = 0;
              }
              else if (iVar5 < 0x3c) {
                uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
              }
              else {
                uVar7 = 0xff64;
              }
              *(undefined2 *)((int)piVar8 + 0x42) = uVar7;
              iVar5 = piVar8[3] + piVar8[8] + piVar8[5];
              if (iVar5 < -0x387) {
                uVar7 = 0;
              }
              else if (iVar5 < 0x3c) {
                uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
              }
              else {
                uVar7 = 0xff64;
              }
              *(undefined2 *)((int)piVar8 + 0x46) = uVar7;
              iVar5 = piVar8[5] + piVar8[3] + piVar8[9] + -0x1e;
              if (iVar5 < -0x387) {
                uVar7 = 0;
              }
              else if (iVar5 < 0x3c) {
                uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
              }
              else {
                uVar7 = 0xff64;
              }
              *(undefined2 *)((int)piVar8 + 0x4a) = uVar7;
              *(undefined2 *)((int)piVar8 + 0x4e) = 0;
              *(undefined2 *)((int)piVar8 + 0x52) = 0;
              *(undefined2 *)((int)piVar8 + 0x56) = 0;
              *(undefined2 *)((int)piVar8 + 0x5a) = 0;
              *(undefined2 *)((int)piVar8 + 0x5e) = 0;
              *(undefined2 *)((int)piVar8 + 0x62) = 0;
            }
          }
          else if (DAT_805475c8 < 3) {
            iVar5 = piVar8[6] + piVar8[8] + piVar8[5];
            if (iVar5 < -0x387) {
              uVar7 = 0;
            }
            else if (iVar5 < 0x3c) {
              uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
            }
            else {
              uVar7 = 0xff64;
            }
            *(undefined2 *)((int)piVar8 + 0x36) = uVar7;
            iVar5 = piVar8[7] + piVar8[8] + piVar8[5];
            if (iVar5 < -0x387) {
              uVar7 = 0;
            }
            else if (iVar5 < 0x3c) {
              uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
            }
            else {
              uVar7 = 0xff64;
            }
            *(undefined2 *)((int)piVar8 + 0x3a) = uVar7;
            iVar5 = piVar8[10] + piVar8[9] + piVar8[5];
            if (iVar5 < -0x387) {
              uVar7 = 0;
            }
            else if (iVar5 < 0x3c) {
              uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
            }
            else {
              uVar7 = 0xff64;
            }
            *(undefined2 *)((int)piVar8 + 0x3e) = uVar7;
            iVar5 = piVar8[0xb] + piVar8[9] + piVar8[5];
            if (iVar5 < -0x387) {
              uVar7 = 0;
            }
            else if (iVar5 < 0x3c) {
              uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
            }
            else {
              uVar7 = 0xff64;
            }
            *(undefined2 *)((int)piVar8 + 0x5a) = uVar7;
            iVar5 = piVar8[8] + piVar8[6] + piVar8[5] + piVar8[3];
            if (iVar5 < -0x387) {
              uVar7 = 0;
            }
            else if (iVar5 < 0x3c) {
              uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
            }
            else {
              uVar7 = 0xff64;
            }
            *(undefined2 *)((int)piVar8 + 0x42) = uVar7;
            iVar5 = piVar8[8] + piVar8[7] + piVar8[5] + piVar8[3];
            if (iVar5 < -0x387) {
              uVar7 = 0;
            }
            else if (iVar5 < 0x3c) {
              uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
            }
            else {
              uVar7 = 0xff64;
            }
            *(undefined2 *)((int)piVar8 + 0x46) = uVar7;
            iVar5 = piVar8[9] + piVar8[10] + piVar8[5] + piVar8[3];
            if (iVar5 < -0x387) {
              uVar7 = 0;
            }
            else if (iVar5 < 0x3c) {
              uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
            }
            else {
              uVar7 = 0xff64;
            }
            *(undefined2 *)((int)piVar8 + 0x4a) = uVar7;
            iVar5 = piVar8[9] + piVar8[0xb] + piVar8[5] + piVar8[3];
            if (iVar5 < -0x387) {
              uVar7 = 0;
            }
            else if (iVar5 < 0x3c) {
              uVar7 = *(undefined2 *)(&DAT_8039bac0 + iVar5 * 2);
            }
            else {
              uVar7 = 0xff64;
            }
            *(undefined2 *)((int)piVar8 + 0x5e) = uVar7;
            uVar10 = 0x80000000;
            *(undefined2 *)((int)piVar8 + 0x4e) = 0;
            *(undefined2 *)((int)piVar8 + 0x52) = 0;
            *(undefined2 *)((int)piVar8 + 0x56) = 0;
            *(undefined2 *)((int)piVar8 + 0x62) = 0;
          }
          bVar2 = true;
          piVar8[1] = piVar8[1] & 0xbfffffffU | 0x80000000;
        }
        if (bVar1) {
          *(undefined2 *)(iVar9 + 0x92) = *(undefined2 *)(piVar8 + 0xc);
          iVar5 = (uint)*(ushort *)((int)piVar8 + 0x32) - (uint)*(ushort *)(piVar8 + 0xc);
          iVar5 = iVar5 / 0x60 + (iVar5 >> 0x1f);
          *(short *)(iVar9 + 0x94) = (short)iVar5 - (short)(iVar5 >> 0x1f);
          *(uint *)(iVar9 + 0x1c) = *(uint *)(iVar9 + 0x1c) | 0x100;
        }
        if (bVar2) {
          sVar3 = *(short *)(piVar8 + 0xd);
          *(short *)(iVar9 + 0x3c) = sVar3;
          if (sVar3 != 0) {
            uVar10 = uVar10 | 1;
          }
          iVar5 = (uint)*(ushort *)((int)piVar8 + 0x36) - (uint)*(ushort *)(piVar8 + 0xd);
          iVar5 = iVar5 / 0x60 + (iVar5 >> 0x1f);
          uVar6 = iVar5 - (iVar5 >> 0x1f);
          *(short *)(iVar9 + 0x3e) = (short)uVar6;
          if ((uVar6 & 0xffff) != 0) {
            uVar10 = uVar10 | 4;
          }
          sVar3 = *(short *)(piVar8 + 0xe);
          *(short *)(iVar9 + 0x40) = sVar3;
          if (sVar3 != 0) {
            uVar10 = uVar10 | 2;
          }
          iVar5 = (uint)*(ushort *)((int)piVar8 + 0x3a) - (uint)*(ushort *)(piVar8 + 0xe);
          iVar5 = iVar5 / 0x60 + (iVar5 >> 0x1f);
          uVar6 = iVar5 - (iVar5 >> 0x1f);
          *(short *)(iVar9 + 0x42) = (short)uVar6;
          if ((uVar6 & 0xffff) != 0) {
            uVar10 = uVar10 | 4;
          }
          sVar3 = *(short *)(piVar8 + 0x10);
          *(short *)(iVar9 + 0x44) = sVar3;
          if (sVar3 != 0) {
            uVar10 = uVar10 | 0x10000;
          }
          iVar5 = (uint)*(ushort *)((int)piVar8 + 0x42) - (uint)*(ushort *)(piVar8 + 0x10);
          iVar5 = iVar5 / 0x60 + (iVar5 >> 0x1f);
          uVar6 = iVar5 - (iVar5 >> 0x1f);
          *(short *)(iVar9 + 0x46) = (short)uVar6;
          if ((uVar6 & 0xffff) != 0) {
            uVar10 = uVar10 | 0x40000;
          }
          sVar3 = *(short *)(piVar8 + 0x11);
          *(short *)(iVar9 + 0x48) = sVar3;
          if (sVar3 != 0) {
            uVar10 = uVar10 | 0x20000;
          }
          iVar5 = (uint)*(ushort *)((int)piVar8 + 0x46) - (uint)*(ushort *)(piVar8 + 0x11);
          iVar5 = iVar5 / 0x60 + (iVar5 >> 0x1f);
          uVar6 = iVar5 - (iVar5 >> 0x1f);
          *(short *)(iVar9 + 0x4a) = (short)uVar6;
          if ((uVar6 & 0xffff) != 0) {
            uVar10 = uVar10 | 0x40000;
          }
          sVar3 = *(short *)(piVar8 + 0x13);
          *(short *)(iVar9 + 0x4c) = sVar3;
          if (sVar3 != 0) {
            uVar10 = uVar10 | 0x200000;
          }
          iVar5 = (uint)*(ushort *)((int)piVar8 + 0x4e) - (uint)*(ushort *)(piVar8 + 0x13);
          iVar5 = iVar5 / 0x60 + (iVar5 >> 0x1f);
          uVar6 = iVar5 - (iVar5 >> 0x1f);
          *(short *)(iVar9 + 0x4e) = (short)uVar6;
          if ((uVar6 & 0xffff) != 0) {
            uVar10 = uVar10 | 0x800000;
          }
          sVar3 = *(short *)(piVar8 + 0x14);
          *(short *)(iVar9 + 0x50) = sVar3;
          if (sVar3 != 0) {
            uVar10 = uVar10 | 0x400000;
          }
          iVar5 = (uint)*(ushort *)((int)piVar8 + 0x52) - (uint)*(ushort *)(piVar8 + 0x14);
          iVar5 = iVar5 / 0x60 + (iVar5 >> 0x1f);
          uVar6 = iVar5 - (iVar5 >> 0x1f);
          *(short *)(iVar9 + 0x52) = (short)uVar6;
          if ((uVar6 & 0xffff) != 0) {
            uVar10 = uVar10 | 0x800000;
          }
          sVar3 = *(short *)(piVar8 + 0x16);
          *(short *)(iVar9 + 0x54) = sVar3;
          if (sVar3 != 0) {
            uVar10 = uVar10 | 0x4000000;
          }
          iVar5 = (uint)*(ushort *)((int)piVar8 + 0x5a) - (uint)*(ushort *)(piVar8 + 0x16);
          iVar5 = iVar5 / 0x60 + (iVar5 >> 0x1f);
          uVar6 = iVar5 - (iVar5 >> 0x1f);
          *(short *)(iVar9 + 0x56) = (short)uVar6;
          if ((uVar6 & 0xffff) != 0) {
            uVar10 = uVar10 | 0x10000000;
          }
          sVar3 = *(short *)(piVar8 + 0x17);
          *(short *)(iVar9 + 0x58) = sVar3;
          if (sVar3 != 0) {
            uVar10 = uVar10 | 0x8000000;
          }
          iVar5 = (uint)*(ushort *)((int)piVar8 + 0x5e) - (uint)*(ushort *)(piVar8 + 0x17);
          iVar5 = iVar5 / 0x60 + (iVar5 >> 0x1f);
          uVar6 = iVar5 - (iVar5 >> 0x1f);
          *(short *)(iVar9 + 0x5a) = (short)uVar6;
          if ((uVar6 & 0xffff) != 0) {
            uVar10 = uVar10 | 0x10000000;
          }
          sVar3 = *(short *)(piVar8 + 0xf);
          *(short *)(iVar9 + 0x5c) = sVar3;
          if (sVar3 != 0) {
            uVar10 = uVar10 | 8;
          }
          iVar5 = (uint)*(ushort *)((int)piVar8 + 0x3e) - (uint)*(ushort *)(piVar8 + 0xf);
          iVar5 = iVar5 / 0x60 + (iVar5 >> 0x1f);
          uVar6 = iVar5 - (iVar5 >> 0x1f);
          *(short *)(iVar9 + 0x5e) = (short)uVar6;
          if ((uVar6 & 0xffff) != 0) {
            uVar10 = uVar10 | 0x10;
          }
          sVar3 = *(short *)(piVar8 + 0x12);
          *(short *)(iVar9 + 0x60) = sVar3;
          if (sVar3 != 0) {
            uVar10 = uVar10 | 0x80000;
          }
          iVar5 = (uint)*(ushort *)((int)piVar8 + 0x4a) - (uint)*(ushort *)(piVar8 + 0x12);
          iVar5 = iVar5 / 0x60 + (iVar5 >> 0x1f);
          uVar6 = iVar5 - (iVar5 >> 0x1f);
          *(short *)(iVar9 + 0x62) = (short)uVar6;
          if ((uVar6 & 0xffff) != 0) {
            uVar10 = uVar10 | 0x100000;
          }
          sVar3 = *(short *)(piVar8 + 0x15);
          *(short *)(iVar9 + 100) = sVar3;
          if (sVar3 != 0) {
            uVar10 = uVar10 | 0x1000000;
          }
          iVar5 = (uint)*(ushort *)((int)piVar8 + 0x56) - (uint)*(ushort *)(piVar8 + 0x15);
          iVar5 = iVar5 / 0x60 + (iVar5 >> 0x1f);
          uVar6 = iVar5 - (iVar5 >> 0x1f);
          *(short *)(iVar9 + 0x66) = (short)uVar6;
          if ((uVar6 & 0xffff) != 0) {
            uVar10 = uVar10 | 0x2000000;
          }
          sVar3 = *(short *)(piVar8 + 0x18);
          *(short *)(iVar9 + 0x68) = sVar3;
          if (sVar3 != 0) {
            uVar10 = uVar10 | 0x20000000;
          }
          iVar5 = (uint)*(ushort *)((int)piVar8 + 0x62) - (uint)*(ushort *)(piVar8 + 0x18);
          iVar5 = iVar5 / 0x60 + (iVar5 >> 0x1f);
          uVar6 = iVar5 - (iVar5 >> 0x1f);
          *(short *)(iVar9 + 0x6a) = (short)uVar6;
          if ((uVar6 & 0xffff) != 0) {
            uVar10 = uVar10 | 0x40000000;
          }
          *(uint *)(iVar9 + 0x34) = uVar10;
          *(uint *)(iVar9 + 0x1c) = *(uint *)(iVar9 + 0x1c) | 0x12;
        }
      }
      iVar4 = iVar4 + 100;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  return;
}
