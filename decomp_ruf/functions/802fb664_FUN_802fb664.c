// ===== 802fb664 FUN_802fb664 =====

void FUN_802fb664(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,uint param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  short *psVar4;
  int iVar5;
  ushort uVar6;
  int extraout_r4;
  char cVar8;
  undefined *puVar7;
  uint uVar9;
  int iVar10;
  ushort *puVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined4 in_stack_ffffffd8;
  
  uVar13 = FUN_80255a04();
  iVar10 = *(int *)(extraout_r4 + 0xec);
  piVar12 = (int *)(extraout_r4 + 0x50);
  uVar6 = (ushort)param_13;
  if (param_11 < 0x100) {
    cVar8 = (char)param_12;
    bVar2 = (byte)(param_12 >> 0x18);
    switch(param_11) {
    case 0x81:
      if ((int)param_12 < 0x10000) {
        *(uint *)(extraout_r4 + 0x88) = param_12 & 0xffff;
      }
      break;
    case 0x88:
      iVar10 = FUN_802fde64(iVar10,param_12);
      if ((iVar10 != 0) && (iVar10 != extraout_r4)) {
        FUN_802ff138(iVar10);
        FUN_802ff10c(iVar10,*piVar12,param_13);
        FUN_802ff11c(iVar10);
      }
      break;
    case 0x89:
      *(uint *)(extraout_r4 + 0x54) = *piVar12 + param_12;
      break;
    case 0x8a:
      uVar9 = (uint)*(byte *)(extraout_r4 + 0x74);
      if (uVar9 < 3) {
        piVar12[uVar9 * 2 + 4] = *(int *)(extraout_r4 + 0x54);
        *(undefined1 *)(piVar12 + uVar9 * 2 + 3) = 0;
        *(char *)(extraout_r4 + 0x74) = *(char *)(extraout_r4 + 0x74) + '\x01';
        *(uint *)(extraout_r4 + 0x54) = *piVar12 + param_12;
      }
      break;
    case 0xb0:
      *(char *)(iVar10 + 0x106) = cVar8;
      break;
    case 0xb1:
      *(ushort *)(extraout_r4 + 0xc4) = (ushort)param_12 & 0xff;
      break;
    case 0xb2:
      *(byte *)(extraout_r4 + 0x5b) = (byte)((-param_12 | param_12) >> 0x1f);
      if ((int)(-param_12 | param_12) < 0) {
        FUN_802ff44c(extraout_r4,0xffffffff);
        FUN_802ffb34(extraout_r4);
      }
      break;
    case 0xb3:
      *(char *)(extraout_r4 + 0xb7) = cVar8;
      break;
    case 0xc0:
      if ((int)*(short *)(extraout_r4 + 0xae) < (int)*(short *)(extraout_r4 + 0xac)) {
        cVar3 = *(char *)(extraout_r4 + 0xaa) +
                (char)(((int)*(short *)(extraout_r4 + 0xae) *
                       ((int)*(char *)(extraout_r4 + 0xab) - (int)*(char *)(extraout_r4 + 0xaa))) /
                      (int)*(short *)(extraout_r4 + 0xac));
      }
      else {
        cVar3 = *(char *)(extraout_r4 + 0xab);
      }
      *(char *)(extraout_r4 + 0xaa) = cVar3;
      *(char *)(extraout_r4 + 0xab) = cVar8 + -0x40;
      *(ushort *)(extraout_r4 + 0xac) = uVar6;
      *(undefined2 *)(extraout_r4 + 0xae) = 0;
      break;
    case 0xc1:
      if ((int)*(short *)(extraout_r4 + 0xa8) < (int)*(short *)(extraout_r4 + 0xa6)) {
        cVar3 = *(byte *)(extraout_r4 + 0xa4) +
                (char)((int)((int)*(short *)(extraout_r4 + 0xa8) *
                            ((uint)*(byte *)(extraout_r4 + 0xa5) -
                            (uint)*(byte *)(extraout_r4 + 0xa4))) /
                      (int)*(short *)(extraout_r4 + 0xa6));
      }
      else {
        cVar3 = *(char *)(extraout_r4 + 0xa5);
      }
      *(char *)(extraout_r4 + 0xa4) = cVar3;
      *(char *)(extraout_r4 + 0xa5) = cVar8;
      *(ushort *)(extraout_r4 + 0xa6) = uVar6;
      *(undefined2 *)(extraout_r4 + 0xa8) = 0;
      break;
    case 0xc2:
      *(char *)(iVar10 + 0x104) = cVar8;
      break;
    case 0xc3:
      *(char *)(extraout_r4 + 0xbb) = cVar8;
      break;
    case 0xc4:
      *(char *)(extraout_r4 + 0xb8) = cVar8;
      break;
    case 0xc5:
      *(char *)(extraout_r4 + 0xb9) = cVar8;
      break;
    case 0xc6:
      *(char *)(extraout_r4 + 0xbc) = cVar8;
      break;
    case 199:
      *(byte *)(extraout_r4 + 0x59) = (byte)((byte)(-param_12 >> 0x18) | bVar2) >> 7;
      break;
    case 200:
      *(byte *)(extraout_r4 + 0x5a) = (byte)((byte)(-param_12 >> 0x18) | bVar2) >> 7;
      FUN_802ff44c(extraout_r4,0xffffffff);
      FUN_802ffb34(extraout_r4);
      break;
    case 0xc9:
      *(undefined1 *)(extraout_r4 + 0x7f) = 1;
      *(char *)(extraout_r4 + 0xbd) = cVar8 + *(char *)(extraout_r4 + 0xbb);
      break;
    case 0xca:
      *(float *)(extraout_r4 + 0x8c) =
           (float)((double)CONCAT44(0x43300000,param_12 & 0xff) - DOUBLE_805776a0) * FLOAT_80577690;
      break;
    case 0xcb:
      *(float *)(extraout_r4 + 0x90) =
           FLOAT_80577694 * (float)((double)CONCAT44(0x43300000,param_12 & 0xff) - DOUBLE_805776a0);
      break;
    case 0xcc:
      *(char *)(extraout_r4 + 0x9c) = cVar8;
      break;
    case 0xcd:
      *(char *)(extraout_r4 + 0x98) = cVar8;
      break;
    case 0xce:
      *(byte *)(extraout_r4 + 0x7f) = (byte)((byte)(-param_12 >> 0x18) | bVar2) >> 7;
      break;
    case 0xcf:
      *(char *)(extraout_r4 + 0xbe) = cVar8;
      break;
    case 0xd0:
      *(char *)(extraout_r4 + 0xbf) = cVar8;
      break;
    case 0xd1:
      *(char *)(extraout_r4 + 0xc0) = cVar8;
      break;
    case 0xd2:
      *(char *)(extraout_r4 + 0xc1) = cVar8;
      break;
    case 0xd3:
      *(char *)(extraout_r4 + 0xc2) = cVar8;
      break;
    case 0xd4:
      uVar9 = (uint)*(byte *)(extraout_r4 + 0x74);
      if (uVar9 < 3) {
        piVar12[uVar9 * 2 + 4] = *(int *)(extraout_r4 + 0x54);
        *(char *)((int)piVar12 + uVar9 * 8 + 0xd) = cVar8;
        *(undefined1 *)(piVar12 + uVar9 * 2 + 3) = 1;
        *(char *)(extraout_r4 + 0x74) = *(char *)(extraout_r4 + 0x74) + '\x01';
      }
      break;
    case 0xd5:
      *(char *)(extraout_r4 + 0xb6) = cVar8;
      break;
    case 0xd6:
      if (DAT_80571da0 != '\0') {
        if ((int)param_12 < 0x20) {
          psVar4 = FUN_802fdfbc(iVar10,param_12);
        }
        else if ((int)param_12 < 0x30) {
          psVar4 = (short *)FUN_802ffe00(extraout_r4,param_12 - 0x20);
        }
        else {
          psVar4 = (short *)0x0;
        }
        if ((int)param_12 < 0x20) {
          uVar9 = param_12;
          if (0xf < (int)param_12) {
            uVar9 = param_12 - 0x10;
          }
        }
        else {
          uVar9 = param_12 - 0x20;
        }
        if ((int)param_12 < 0x20) {
          puVar7 = &DAT_80570f38;
          if (0xf < (int)param_12) {
            puVar7 = &DAT_80570f34;
          }
        }
        else {
          puVar7 = &DAT_80570f30;
        }
        FUN_80228554(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s___08x__d___printvar__sVAR__d__d__8039d1c8,iVar10,
                     (uint)*(byte *)(extraout_r4 + 4),puVar7,uVar9,param_12,(int)*psVar4,param_16,
                     in_stack_ffffffd8);
      }
      break;
    case 0xd7:
      if ((int)*(short *)(extraout_r4 + 0xb4) < (int)*(short *)(extraout_r4 + 0xb2)) {
        cVar3 = *(char *)(extraout_r4 + 0xb0) +
                (char)(((int)*(short *)(extraout_r4 + 0xb4) *
                       ((int)*(char *)(extraout_r4 + 0xb1) - (int)*(char *)(extraout_r4 + 0xb0))) /
                      (int)*(short *)(extraout_r4 + 0xb2));
      }
      else {
        cVar3 = *(char *)(extraout_r4 + 0xb1);
      }
      *(char *)(extraout_r4 + 0xb0) = cVar3;
      *(char *)(extraout_r4 + 0xb1) = cVar8;
      *(ushort *)(extraout_r4 + 0xb2) = uVar6;
      *(undefined2 *)(extraout_r4 + 0xb4) = 0;
      break;
    case 0xd8:
      *(char *)(extraout_r4 + 0xca) = cVar8;
      break;
    case 0xd9:
      *(char *)(extraout_r4 + 199) = cVar8;
      break;
    case 0xda:
      *(char *)(extraout_r4 + 200) = cVar8;
      break;
    case 0xdb:
      *(char *)(extraout_r4 + 0xc6) = cVar8;
      break;
    case 0xdc:
      *(char *)(extraout_r4 + 0xba) = cVar8 + -0x40;
      break;
    case 0xdd:
      FUN_802ffc98(extraout_r4,param_12);
      break;
    case 0xde:
      *(char *)(extraout_r4 + 0xc9) = cVar8;
      break;
    case 0xdf:
      *(byte *)(extraout_r4 + 0x80) =
           (byte)((param_12 & 0xff | 0xffffffbf) - ((param_12 & 0xff) - 0x40 >> 1) >> 0x1f);
      break;
    case 0xe0:
      *(uint *)(extraout_r4 + 0x94) = param_12 * 5;
      break;
    case 0xe1:
      if ((int)param_12 < 0x400) {
        uVar6 = (ushort)param_12 & ~(ushort)((int)param_12 >> 0x1f);
      }
      else {
        uVar6 = 0x3ff;
      }
      *(ushort *)(iVar10 + 0x108) = uVar6;
      break;
    case 0xe3:
      *(float *)(extraout_r4 + 0xa0) =
           (float)((double)CONCAT44(0x43300000,param_12 ^ 0x80000000) - DOUBLE_805776a8) *
           FLOAT_80577698;
      break;
    case 0xfc:
      if ((*(byte *)(extraout_r4 + 0x74) != 0) &&
         (iVar10 = *(byte *)(extraout_r4 + 0x74) - 1, *(char *)(piVar12 + iVar10 * 2 + 3) != '\0'))
      {
        cVar8 = *(char *)((int)piVar12 + iVar10 * 8 + 0xd);
        cVar3 = cVar8;
        if ((cVar8 == '\0') || (cVar3 = cVar8 + -1, cVar8 != '\x01')) {
          *(char *)((int)piVar12 + iVar10 * 8 + 0xd) = cVar3;
          *(int *)(extraout_r4 + 0x54) = piVar12[iVar10 * 2 + 4];
        }
        else {
          *(char *)(extraout_r4 + 0x74) = (char)iVar10;
        }
      }
      break;
    case 0xfd:
      iVar10 = 0;
      do {
        if (*(char *)(extraout_r4 + 0x74) == '\0') goto LAB_802fbb7c;
        iVar5 = *(byte *)(extraout_r4 + 0x74) - 1;
        uVar9 = iVar5 * 8 & 0x7f8;
        *(char *)(extraout_r4 + 0x74) = (char)iVar5;
      } while (*(char *)((int)piVar12 + uVar9 + 0xc) != '\0');
      iVar10 = (int)piVar12 + uVar9 + 0xc;
LAB_802fbb7c:
      if (iVar10 != 0) {
        *(undefined4 *)(extraout_r4 + 0x54) = *(undefined4 *)(iVar10 + 4);
      }
    }
  }
  else if (param_11 < 0x10000) {
    uVar9 = param_11 & 0xff;
    puVar11 = (ushort *)0x0;
    if (((param_11 & 0xf0) == 0x80) || ((param_11 & 0xf0) == 0x90)) {
      if ((int)param_12 < 0x20) {
        puVar11 = FUN_802fdfbc(iVar10,param_12);
      }
      else if ((int)param_12 < 0x30) {
        puVar11 = (ushort *)FUN_802ffe00(extraout_r4,param_12 - 0x20);
      }
      else {
        puVar11 = (ushort *)0x0;
      }
      if (puVar11 == (ushort *)0x0) goto switchD_802fb6b4_caseD_82;
    }
    if (uVar9 == 0x8a) {
      *puVar11 = ~uVar6;
    }
    else if (uVar9 < 0x8a) {
      if (uVar9 == 0x84) {
        if (param_13 != 0) {
          *puVar11 = (ushort)((int)(short)*puVar11 / (int)param_13);
        }
      }
      else if (uVar9 < 0x84) {
        if (uVar9 == 0x81) {
          *puVar11 = *puVar11 + uVar6;
        }
        else if (uVar9 < 0x81) {
          if (0x7f < uVar9) {
            *puVar11 = uVar6;
          }
        }
        else if (uVar9 < 0x83) {
          *puVar11 = *puVar11 - uVar6;
        }
        else {
          *puVar11 = *puVar11 * uVar6;
        }
      }
      else if (uVar9 == 0x87) {
        *puVar11 = *puVar11 & uVar6;
      }
      else if (uVar9 < 0x87) {
        if (uVar9 < 0x86) {
          if ((int)param_13 < 0) {
            *puVar11 = (ushort)((int)(short)*puVar11 >> (-param_13 & 0x3f));
          }
          else {
            *puVar11 = (ushort)((int)(short)*puVar11 << param_13);
          }
        }
        else {
          bVar1 = (int)param_13 < 0;
          if (bVar1) {
            param_13 = (uint)(short)-uVar6;
          }
          uVar9 = FUN_8030e918();
          uVar6 = (ushort)((uVar9 & 0xffff) * (param_13 + 1) >> 0x10);
          if (bVar1) {
            uVar6 = -uVar6;
          }
          *puVar11 = uVar6;
        }
      }
      else if (uVar9 < 0x89) {
        *puVar11 = *puVar11 | uVar6;
      }
      else {
        *puVar11 = *puVar11 ^ uVar6;
      }
    }
    else {
      cVar8 = (char)((int)param_13 >> 0x1f);
      if (uVar9 == 0x93) {
        *(char *)(extraout_r4 + 0x58) =
             cVar8 + (((uint)(int)(short)*puVar11 <= param_13) -
                     (char)((int)(short)*puVar11 >> 0x1f));
      }
      else if (uVar9 < 0x93) {
        if (uVar9 == 0x90) {
          uVar9 = countLeadingZeros(param_13 - (int)(short)*puVar11);
          *(char *)(extraout_r4 + 0x58) = (char)(uVar9 >> 5);
        }
        else if (uVar9 < 0x90) {
          if ((uVar9 < 0x8c) && (param_13 != 0)) {
            *puVar11 = *puVar11 - (short)((int)(short)*puVar11 / (int)param_13) * uVar6;
          }
        }
        else if (uVar9 < 0x92) {
          *(char *)(extraout_r4 + 0x58) =
               (char)((int)(short)*puVar11 >> 0x1f) +
               ((param_13 <= (uint)(int)(short)*puVar11) - cVar8);
        }
        else {
          uVar9 = (int)(short)*puVar11 ^ param_13;
          *(byte *)(extraout_r4 + 0x58) =
               (byte)(((int)uVar9 >> 1) - (uVar9 & (int)(short)*puVar11) >> 0x1f);
        }
      }
      else if (uVar9 == 0xe0) {
        FUN_802fdc00(iVar10,param_12 & 0xffff,extraout_r4);
      }
      else if (uVar9 < 0xe0) {
        if (uVar9 == 0x95) {
          *(byte *)(extraout_r4 + 0x58) =
               (byte)((byte)(param_13 - (int)(short)*puVar11 >> 0x18) |
                     (byte)((int)(short)*puVar11 - param_13 >> 0x18)) >> 7;
        }
        else if (uVar9 < 0x95) {
          *(byte *)(extraout_r4 + 0x58) =
               (byte)(((int)(param_13 ^ (int)(short)*puVar11) >> 1) -
                      ((param_13 ^ (int)(short)*puVar11) & param_13) >> 0x1f);
        }
      }
    }
  }
switchD_802fb6b4_caseD_82:
  FUN_80255a50();
  return;
}
