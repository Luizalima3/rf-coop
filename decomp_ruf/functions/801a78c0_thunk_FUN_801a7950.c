// ===== 801a78c0 thunk_FUN_801a7950 =====

void thunk_FUN_801a7950(void)

{
  bool bVar1;
  int *piVar2;
  sbyte sVar3;
  ushort *puVar4;
  uint uVar5;
  ushort uVar7;
  char *pcVar6;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  uint unaff_r29;
  int unaff_r30;
  uint unaff_r31;
  undefined8 uVar11;
  char acStack_48 [4];
  char acStack_44 [4];
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong lStack_28;
  
  uVar11 = FUN_80255a08();
  piVar2 = (int *)((ulonglong)uVar11 >> 0x20);
  puVar4 = (ushort *)uVar11;
  if (*puVar4 != 0x2e8) {
    uVar10 = 0;
    acStack_44[0] = -1;
    acStack_48[0] = '\0';
    acStack_44[1] = 0xff;
    acStack_48[1] = 0;
    sVar3 = FUN_8015f2b0(-0x7fb60e50,(uint)*puVar4);
    if ((1 << sVar3 & 0x1fU) == 0) {
      sVar3 = FUN_8015f2b0(-0x7fb60e50,(uint)*puVar4);
      if ((1 << sVar3 & 0x1ffe0U) == 0) {
        sVar3 = FUN_8015f2b0(-0x7fb60e50,(uint)*puVar4);
        if ((1 << sVar3 & 0x60000U) == 0) {
          sVar3 = FUN_8015f2b0(-0x7fb60e50,(uint)*puVar4);
          if ((1 << sVar3 & 0x180000U) != 0) {
            uVar5 = (uint)*puVar4;
            if ((uVar5 < 0x25) || (0x54 < uVar5)) {
              if ((uVar5 < 0x73) || (0x85 < uVar5)) {
                if ((uVar5 < 0x86) || (0x150 < uVar5)) {
                  if ((0x150 < uVar5) && (uVar5 < 0x161)) {
                    unaff_r31 = uVar5 - 0x43;
                  }
                }
                else {
                  unaff_r31 = uVar5 - 0x43;
                }
              }
              else {
                unaff_r31 = uVar5 - 0x43;
              }
            }
            else {
              unaff_r31 = uVar5 - 0x25;
            }
            acStack_44[0] = (&DAT_804a045f)[unaff_r31 * 0x10];
            uVar5 = (uint)*puVar4;
            if ((uVar5 < 0x25) || (0x54 < uVar5)) {
              if ((uVar5 < 0x73) || (0x85 < uVar5)) {
                if ((uVar5 < 0x86) || (0x150 < uVar5)) {
                  if ((0x150 < uVar5) && (uVar5 < 0x161)) {
                    unaff_r30 = uVar5 - 0x43;
                  }
                }
                else {
                  unaff_r30 = uVar5 - 0x43;
                }
              }
              else {
                unaff_r30 = uVar5 - 0x43;
              }
            }
            else {
              unaff_r30 = uVar5 - 0x25;
            }
            acStack_48[0] = (&DAT_804a0460)[unaff_r30 * 0x10];
            uVar5 = (uint)*puVar4;
            if ((uVar5 < 0x25) || (0x54 < uVar5)) {
              if ((uVar5 < 0x73) || (0x85 < uVar5)) {
                if ((uVar5 < 0x86) || (0x150 < uVar5)) {
                  if ((0x150 < uVar5) && (uVar5 < 0x161)) {
                    unaff_r29 = uVar5 - 0x43;
                  }
                }
                else {
                  unaff_r29 = uVar5 - 0x43;
                }
              }
              else {
                unaff_r29 = uVar5 - 0x43;
              }
            }
            else {
              unaff_r29 = uVar5 - 0x25;
            }
            acStack_44[1] = (&DAT_804a0461)[unaff_r29 * 0x10];
            uVar5 = (uint)*puVar4;
            if ((uVar5 < 0x25) || (0x54 < uVar5)) {
              if ((uVar5 < 0x73) || (0x85 < uVar5)) {
                if ((uVar5 < 0x86) || (0x150 < uVar5)) {
                  if ((0x150 < uVar5) && (uVar5 < 0x161)) {
                    uVar10 = uVar5 - 0x43;
                  }
                }
                else {
                  uVar10 = uVar5 - 0x43;
                }
              }
              else {
                uVar10 = uVar5 - 0x43;
              }
            }
            else {
              uVar10 = uVar5 - 0x25;
            }
            iVar9 = uVar10 * 0x10;
            uVar10 = 6;
            acStack_48[1] = (&DAT_804a0462)[iVar9];
          }
        }
        else {
          uVar5 = (uint)*puVar4;
          if (uVar5 < 0x25) {
            unaff_r29 = uVar5;
          }
          else if ((0x160 < uVar5) && (uVar5 < 0x169)) {
            unaff_r29 = uVar5 - 0x13c;
          }
          acStack_44[0] = (&DAT_804a02f1)[unaff_r29 * 8];
          uVar5 = (uint)*puVar4;
          if (uVar5 < 0x25) {
            unaff_r31 = uVar5;
          }
          else if ((0x160 < uVar5) && (uVar5 < 0x169)) {
            unaff_r31 = uVar5 - 0x13c;
          }
          acStack_48[0] = (&DAT_804a02f2)[unaff_r31 * 8];
        }
      }
      else {
        uVar10 = 0;
        acStack_44[0] = (&DAT_8049f7d0)[(*puVar4 - 0x1f8) * 0x14];
        acStack_48[0] = (&DAT_8049f7d1)[(*puVar4 - 0x1f8) * 0x14];
        acStack_44[1] = (&DAT_8049f7d2)[(*puVar4 - 0x1f8) * 0x14];
        acStack_48[1] = (&DAT_8049f7d3)[(*puVar4 - 0x1f8) * 0x14];
        piVar2[0x14] = (int)((float)piVar2[0x14] +
                            *(float *)(&DAT_8049f7c4 + (*puVar4 - 0x1f8) * 0x14));
        uVar7 = *(ushort *)(&DAT_8049f7c8 + (*puVar4 - 0x1f8) * 0x14);
        uVar5 = (uint)uVar7;
        if (*(byte *)((int)puVar4 + 3) != 1) {
          uStack_34 = *(byte *)((int)puVar4 + 3) - 1 ^ 0x80000000;
          uStack_38 = 0x43300000;
          uStack_3c = uVar5;
          uStack_40 = 0x43300000;
          uStack_2c = uVar5;
          uStack_30 = 0x43300000;
          iVar9 = (int)-((double)(float)((double)CONCAT44(0x43300000,uVar5) - DOUBLE_80575a18) *
                         DOUBLE_80575a10 *
                         ((double)CONCAT44(0x43300000,uStack_34) - DOUBLE_80575a20) -
                        (double)(float)((double)CONCAT44(0x43300000,uVar5) - DOUBLE_80575a18));
          lStack_28 = (longlong)iVar9;
          uVar7 = (ushort)iVar9;
        }
        *(ushort *)(piVar2 + 0x15) = *(short *)(piVar2 + 0x15) + uVar7;
        *(short *)((int)piVar2 + 0x56) =
             *(short *)((int)piVar2 + 0x56) + *(short *)(&DAT_8049f7c8 + (*puVar4 - 0x1f8) * 0x14);
        *piVar2 = *piVar2 + (uint)(byte)(&DAT_8049f7ca)[(*puVar4 - 0x1f8) * 0x14];
        piVar2[0x16] = piVar2[0x16] + (int)(char)(&DAT_8049f7cb)[(*puVar4 - 0x1f8) * 0x14];
        piVar2[0x17] = piVar2[0x17] + (int)(char)(&DAT_8049f7cc)[(*puVar4 - 0x1f8) * 0x14];
        *(char *)(piVar2 + 0x18) =
             *(char *)(piVar2 + 0x18) + (&DAT_8049f7cd)[(*puVar4 - 0x1f8) * 0x14];
        *(char *)((int)piVar2 + 0x61) =
             *(char *)((int)piVar2 + 0x61) + (&DAT_8049f7ce)[(*puVar4 - 0x1f8) * 0x14];
        *(char *)((int)piVar2 + 0x62) =
             *(char *)((int)piVar2 + 0x62) + (&DAT_8049f7cf)[(*puVar4 - 0x1f8) * 0x14];
      }
    }
    else {
      bVar1 = false;
      acStack_44[0] = (&DAT_8049f1bc)[(*puVar4 - 0x287) * 0x10];
      acStack_48[0] = (&DAT_8049f1bd)[(*puVar4 - 0x287) * 0x10];
      acStack_44[1] = (&DAT_8049f1be)[(*puVar4 - 0x287) * 0x10];
      acStack_48[1] = (&DAT_8049f1bf)[(*puVar4 - 0x287) * 0x10];
      uVar5 = (uint)*puVar4;
      if ((0x286 < uVar5) && (uVar5 < 0x29e)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar10 = 1;
      }
      else {
        bVar1 = false;
        if ((0x29d < uVar5) && (uVar5 < 0x2ab)) {
          bVar1 = true;
        }
        if (bVar1) {
          uVar10 = 2;
        }
        else {
          bVar1 = false;
          if ((0x2aa < uVar5) && (uVar5 < 0x2bf)) {
            bVar1 = true;
          }
          if (bVar1) {
            uVar10 = 3;
          }
          else {
            uVar10 = 0;
            if ((0x2be < uVar5) && (uVar5 < 0x2de)) {
              uVar10 = 1;
            }
            uVar10 = ((int)(-uVar10 | uVar10) >> 0x1f) + 5;
          }
        }
      }
      *piVar2 = *piVar2 + (uint)(byte)(&DAT_8049f1b7)[(uVar5 - 0x287) * 0x10];
      piVar2[0x16] = piVar2[0x16] + (int)(char)(&DAT_8049f1b8)[(*puVar4 - 0x287) * 0x10];
      piVar2[1] = piVar2[1] +
                  ((uint)(byte)(&DAT_8049f1ba)[(*puVar4 - 0x287) * 0x10] +
                   (*(byte *)((int)puVar4 + 3) - 1) * 4 & 0xff);
      piVar2[2] = piVar2[2] + (uint)(byte)(&DAT_8049f1bb)[(*puVar4 - 0x287) * 0x10];
    }
    uVar10 = uVar10 & 0xff;
    pcVar6 = acStack_44;
    pcVar8 = acStack_48;
    iVar9 = 0;
    do {
      if (-1 < *pcVar6) {
        switch(*pcVar6) {
        case '\0':
        case '\x1e':
          *piVar2 = *piVar2 + (int)*pcVar8;
          break;
        case '\x01':
        case '\x1f':
          piVar2[1] = piVar2[1] + (int)*pcVar8;
          break;
        case '\x02':
        case ' ':
          piVar2[2] = piVar2[2] + (int)*pcVar8;
          break;
        case '\x03':
        case '!':
          piVar2[3] = piVar2[3] + *pcVar8 * 100;
          break;
        case '\x04':
        case '\"':
          piVar2[4] = piVar2[4] + (int)*pcVar8;
          break;
        case '\x05':
        case '#':
          piVar2[5] = piVar2[5] + (int)*pcVar8;
          break;
        case '\x06':
        case '$':
          piVar2[6] = piVar2[6] + (int)*pcVar8;
          break;
        case '\a':
        case '%':
          piVar2[7] = piVar2[7] + (int)*pcVar8;
          break;
        case '\b':
        case '&':
          piVar2[8] = piVar2[8] + (int)*pcVar8;
          break;
        case '\t':
        case '\'':
          piVar2[9] = piVar2[9] + (int)*pcVar8;
          break;
        case '\n':
        case '(':
          piVar2[10] = piVar2[10] + (int)*pcVar8;
          break;
        case '\v':
        case ')':
          piVar2[0xb] = piVar2[0xb] + (int)*pcVar8;
          break;
        case '\f':
        case '*':
          piVar2[4] = piVar2[4] + (int)*pcVar8;
          piVar2[5] = piVar2[5] + (int)*pcVar8;
          piVar2[6] = piVar2[6] + (int)*pcVar8;
          piVar2[7] = piVar2[7] + (int)*pcVar8;
          break;
        case '\r':
        case '+':
          piVar2[8] = piVar2[8] + (int)*pcVar8;
          piVar2[9] = piVar2[9] + (int)*pcVar8;
          piVar2[10] = piVar2[10] + (int)*pcVar8;
          piVar2[0xb] = piVar2[0xb] + (int)*pcVar8;
          break;
        case '\x0e':
        case ',':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x80;
          break;
        case '\x0f':
        case '-':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x100;
          break;
        case '\x10':
        case '.':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x200;
          break;
        case '\x11':
        case '/':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x800;
          break;
        case '\x12':
        case '0':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x400;
          break;
        case '\x13':
        case '1':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x1000;
          break;
        case '\x14':
        case '2':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x2000;
          piVar2[0x1a] = piVar2[0x1a] + (int)*pcVar8;
          break;
        case '\x15':
        case '3':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x4000;
          piVar2[0x1b] = piVar2[0x1b] + (int)*pcVar8;
          break;
        case '\x16':
        case '4':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x8000;
          piVar2[0x1c] = piVar2[0x1c] + (int)*pcVar8;
          break;
        case '\x17':
        case '5':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x10000;
          piVar2[0x1d] = piVar2[0x1d] + (int)*pcVar8;
          break;
        case '\x18':
        case '6':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x20000;
          piVar2[0x1e] = piVar2[0x1e] + (int)*pcVar8;
          break;
        case '\x19':
        case '7':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x400000;
          *(char *)(piVar2 + 0x13) = *(char *)(piVar2 + 0x13) + *pcVar8;
          break;
        case '\x1a':
        case '8':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x40000;
          break;
        case '\x1b':
        case '9':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x80000;
          *(char *)((int)piVar2 + 0x4d) = *(char *)((int)piVar2 + 0x4d) + *pcVar8;
          break;
        case '\x1c':
        case ':':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x100000;
          *(char *)((int)piVar2 + 0x4e) = *(char *)((int)piVar2 + 0x4e) + *pcVar8;
          break;
        case '\x1d':
        case ';':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x200000;
          break;
        case 'O':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x800000;
          break;
        case 'P':
        case 'Q':
          piVar2[uVar10 + 0xc] = piVar2[uVar10 + 0xc] | 0x1000000;
          piVar2[0x19] = piVar2[0x19] + (int)*pcVar8;
        }
      }
      iVar9 = iVar9 + 1;
      pcVar8 = pcVar8 + 1;
      pcVar6 = pcVar6 + 1;
    } while (iVar9 < 2);
  }
  FUN_80255a54();
  return;
}
