// ===== 801a78c4 thunk_FUN_801a8488 =====

void thunk_FUN_801a8488(void)

{
  bool bVar1;
  int *piVar2;
  sbyte sVar3;
  ushort *puVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  uint unaff_r29;
  int unaff_r30;
  uint unaff_r31;
  undefined8 uVar10;
  char acStack_48 [4];
  char acStack_44 [4];
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong lStack_28;
  
  uVar10 = FUN_80255a08();
  piVar2 = (int *)((ulonglong)uVar10 >> 0x20);
  puVar4 = (ushort *)uVar10;
  if (*puVar4 != 0x2e8) {
    uVar9 = 0;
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
                    uVar9 = uVar5 - 0x43;
                  }
                }
                else {
                  uVar9 = uVar5 - 0x43;
                }
              }
              else {
                uVar9 = uVar5 - 0x43;
              }
            }
            else {
              uVar9 = uVar5 - 0x25;
            }
            iVar8 = uVar9 * 0x10;
            uVar9 = 6;
            acStack_48[1] = (&DAT_804a0462)[iVar8];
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
        uVar9 = 0;
        acStack_44[0] = (&DAT_8049f7d0)[(*puVar4 - 0x1f8) * 0x14];
        acStack_48[0] = (&DAT_8049f7d1)[(*puVar4 - 0x1f8) * 0x14];
        acStack_44[1] = (&DAT_8049f7d2)[(*puVar4 - 0x1f8) * 0x14];
        acStack_48[1] = (&DAT_8049f7d3)[(*puVar4 - 0x1f8) * 0x14];
        piVar2[0x14] = (int)((float)piVar2[0x14] -
                            *(float *)(&DAT_8049f7c4 + (*puVar4 - 0x1f8) * 0x14));
        uVar5 = (uint)*(ushort *)(&DAT_8049f7c8 + (*puVar4 - 0x1f8) * 0x14);
        if (*(byte *)((int)puVar4 + 3) != 1) {
          uStack_34 = *(byte *)((int)puVar4 + 3) - 1 ^ 0x80000000;
          uStack_38 = 0x43300000;
          uStack_3c = uVar5;
          uStack_40 = 0x43300000;
          uStack_2c = uVar5;
          uStack_30 = 0x43300000;
          uVar5 = (uint)-((double)(float)((double)CONCAT44(0x43300000,uVar5) - DOUBLE_80575a18) *
                          DOUBLE_80575a10 *
                          ((double)CONCAT44(0x43300000,uStack_34) - DOUBLE_80575a20) -
                         (double)(float)((double)CONCAT44(0x43300000,uVar5) - DOUBLE_80575a18));
          lStack_28 = (longlong)(int)uVar5;
        }
        iVar8 = (uint)*(ushort *)(piVar2 + 0x15) - (uVar5 & 0xffff);
        *(ushort *)(piVar2 + 0x15) = (ushort)iVar8 & ~(ushort)(iVar8 >> 0x1f);
        iVar8 = (uint)*(ushort *)((int)piVar2 + 0x56) -
                (uint)*(ushort *)(&DAT_8049f7c8 + (*puVar4 - 0x1f8) * 0x14);
        *(ushort *)((int)piVar2 + 0x56) = (ushort)iVar8 & ~(ushort)(iVar8 >> 0x1f);
        *piVar2 = *piVar2 - (uint)(byte)(&DAT_8049f7ca)[(*puVar4 - 0x1f8) * 0x14];
        piVar2[0x16] = piVar2[0x16] - (int)(char)(&DAT_8049f7cb)[(*puVar4 - 0x1f8) * 0x14];
        piVar2[0x17] = piVar2[0x17] - (int)(char)(&DAT_8049f7cc)[(*puVar4 - 0x1f8) * 0x14];
        *(char *)(piVar2 + 0x18) =
             *(char *)(piVar2 + 0x18) - (&DAT_8049f7cd)[(*puVar4 - 0x1f8) * 0x14];
        *(char *)((int)piVar2 + 0x61) =
             *(char *)((int)piVar2 + 0x61) - (&DAT_8049f7ce)[(*puVar4 - 0x1f8) * 0x14];
        *(char *)((int)piVar2 + 0x62) =
             *(char *)((int)piVar2 + 0x62) - (&DAT_8049f7cf)[(*puVar4 - 0x1f8) * 0x14];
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
        uVar9 = 1;
      }
      else {
        bVar1 = false;
        if ((0x29d < uVar5) && (uVar5 < 0x2ab)) {
          bVar1 = true;
        }
        if (bVar1) {
          uVar9 = 2;
        }
        else {
          bVar1 = false;
          if ((0x2aa < uVar5) && (uVar5 < 0x2bf)) {
            bVar1 = true;
          }
          if (bVar1) {
            uVar9 = 3;
          }
          else {
            uVar9 = 0;
            if ((0x2be < uVar5) && (uVar5 < 0x2de)) {
              uVar9 = 1;
            }
            uVar9 = ((int)(-uVar9 | uVar9) >> 0x1f) + 5;
          }
        }
      }
      *piVar2 = *piVar2 - (uint)(byte)(&DAT_8049f1b7)[(uVar5 - 0x287) * 0x10];
      piVar2[0x16] = piVar2[0x16] - (int)(char)(&DAT_8049f1b8)[(*puVar4 - 0x287) * 0x10];
      piVar2[1] = piVar2[1] -
                  ((uint)(byte)(&DAT_8049f1ba)[(*puVar4 - 0x287) * 0x10] +
                   (*(byte *)((int)puVar4 + 3) - 1) * 4 & 0xff);
      piVar2[2] = piVar2[2] - (uint)(byte)(&DAT_8049f1bb)[(*puVar4 - 0x287) * 0x10];
    }
    uVar9 = uVar9 & 0xff;
    pcVar6 = acStack_44;
    pcVar7 = acStack_48;
    iVar8 = 0;
    do {
      if (-1 < *pcVar6) {
        switch(*pcVar6) {
        case '\0':
        case '\x1e':
          *piVar2 = *piVar2 - (int)*pcVar7;
          break;
        case '\x01':
        case '\x1f':
          piVar2[1] = piVar2[1] - (int)*pcVar7;
          break;
        case '\x02':
        case ' ':
          piVar2[2] = piVar2[2] - (int)*pcVar7;
          break;
        case '\x03':
        case '!':
          piVar2[3] = piVar2[3] + *pcVar7 * -100;
          break;
        case '\x04':
        case '\"':
          piVar2[4] = piVar2[4] - (int)*pcVar7;
          break;
        case '\x05':
        case '#':
          piVar2[5] = piVar2[5] - (int)*pcVar7;
          break;
        case '\x06':
        case '$':
          piVar2[6] = piVar2[6] - (int)*pcVar7;
          break;
        case '\a':
        case '%':
          piVar2[7] = piVar2[7] - (int)*pcVar7;
          break;
        case '\b':
        case '&':
          piVar2[8] = piVar2[8] - (int)*pcVar7;
          break;
        case '\t':
        case '\'':
          piVar2[9] = piVar2[9] - (int)*pcVar7;
          break;
        case '\n':
        case '(':
          piVar2[10] = piVar2[10] - (int)*pcVar7;
          break;
        case '\v':
        case ')':
          piVar2[0xb] = piVar2[0xb] - (int)*pcVar7;
          break;
        case '\f':
        case '*':
          piVar2[4] = piVar2[4] - (int)*pcVar7;
          piVar2[5] = piVar2[5] - (int)*pcVar7;
          piVar2[6] = piVar2[6] - (int)*pcVar7;
          piVar2[7] = piVar2[7] - (int)*pcVar7;
          break;
        case '\r':
        case '+':
          piVar2[8] = piVar2[8] - (int)*pcVar7;
          piVar2[9] = piVar2[9] - (int)*pcVar7;
          piVar2[10] = piVar2[10] - (int)*pcVar7;
          piVar2[0xb] = piVar2[0xb] - (int)*pcVar7;
          break;
        case '\x0e':
        case '\x0f':
        case '\x10':
        case '\x11':
        case '\x12':
        case '\x13':
        case ',':
        case '-':
        case '.':
        case '/':
        case '0':
        case '1':
          piVar2[uVar9 + 0xc] = 0;
          break;
        case '\x14':
        case '2':
          piVar2[uVar9 + 0xc] = 0;
          piVar2[0x1a] = piVar2[0x1a] - (int)*pcVar7;
          break;
        case '\x15':
        case '3':
          piVar2[uVar9 + 0xc] = 0;
          piVar2[0x1b] = piVar2[0x1b] - (int)*pcVar7;
          break;
        case '\x16':
        case '4':
          piVar2[uVar9 + 0xc] = 0;
          piVar2[0x1c] = piVar2[0x1c] - (int)*pcVar7;
          break;
        case '\x17':
        case '5':
          piVar2[uVar9 + 0xc] = 0;
          piVar2[0x1d] = piVar2[0x1d] - (int)*pcVar7;
          break;
        case '\x18':
        case '6':
          piVar2[uVar9 + 0xc] = 0;
          piVar2[0x1e] = piVar2[0x1e] - (int)*pcVar7;
          break;
        case '\x19':
        case '7':
          piVar2[uVar9 + 0xc] = 0;
          *(char *)(piVar2 + 0x13) = *(char *)(piVar2 + 0x13) - *pcVar7;
          break;
        case '\x1a':
        case '\x1d':
        case '8':
        case ';':
          piVar2[uVar9 + 0xc] = 0;
          break;
        case '\x1b':
        case '9':
          piVar2[uVar9 + 0xc] = 0;
          *(char *)((int)piVar2 + 0x4d) = *(char *)((int)piVar2 + 0x4d) - *pcVar7;
          break;
        case '\x1c':
        case ':':
          piVar2[uVar9 + 0xc] = 0;
          *(char *)((int)piVar2 + 0x4e) = *(char *)((int)piVar2 + 0x4e) - *pcVar7;
          break;
        case 'O':
          piVar2[uVar9 + 0xc] = 0;
          break;
        case 'P':
        case 'Q':
          piVar2[uVar9 + 0xc] = 0;
          piVar2[0x19] = piVar2[0x19] - (int)*pcVar7;
        }
      }
      iVar8 = iVar8 + 1;
      pcVar7 = pcVar7 + 1;
      pcVar6 = pcVar6 + 1;
    } while (iVar8 < 2);
  }
  FUN_80255a54();
  return;
}
