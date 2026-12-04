// ===== 8008dffc FUN_8008dffc =====

/* WARNING: Removing unreachable block (ram,0x8008ea94) */
/* WARNING: Removing unreachable block (ram,0x8008ea8c) */
/* WARNING: Removing unreachable block (ram,0x8008e014) */
/* WARNING: Removing unreachable block (ram,0x8008e00c) */
/* WARNING: Removing unreachable block (ram,0x8008e3dc) */

void FUN_8008dffc(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined *puVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  int in_r6;
  int iVar14;
  uint uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined8 uVar19;
  
  uVar19 = FUN_802559f8();
  piVar5 = (int *)((ulonglong)uVar19 >> 0x20);
  iVar13 = (int)uVar19;
  uVar6 = FUN_8017c124();
  uVar7 = FUN_8017c1c0();
  iVar8 = FUN_8008de8c(piVar5,uVar6,uVar7,(char)uVar19);
  uVar2 = countLeadingZeros(in_r6);
  uVar2 = uVar2 >> 5;
  if (((iVar13 == 3) && (uVar2 != 0)) &&
     (dVar16 = FUN_80040a00(), (float)((double)FLOAT_80572990 * dVar16) <= FLOAT_8057299c)) {
    uVar9 = piVar5[0x23];
    uVar3 = countLeadingZeros((int)(uVar9 << 1 | uVar9 >> 0x1f) >> 0x1f);
    if (uVar3 >> 5 == 0) {
      uVar3 = countLeadingZeros(-(uint)*(byte *)*piVar5 >> 0x1f);
      piVar5[0x23] = (uVar3 & 0x20) << 0x19 | uVar9 & 0xbfffffff;
    }
    *(undefined1 *)*piVar5 = 0;
    uVar3 = countLeadingZeros(piVar5[0x23] >> 0x1f);
    if (uVar3 >> 5 == 0) {
      uVar3 = countLeadingZeros(-(uint)*(byte *)(*piVar5 + 1) >> 0x1f);
      piVar5[0x23] = (uVar3 & 0x20) << 0x1a | piVar5[0x23] & 0x7fffffffU;
    }
    *(undefined1 *)(*piVar5 + 1) = 0;
    *(undefined1 *)(*piVar5 + 7) = 0;
  }
  puVar10 = FUN_8007d150(in_r6);
  iVar14 = *(int *)(puVar10 + 0xc);
  if (iVar14 == 3) {
    uVar3 = 2;
  }
  else if (iVar14 < 3) {
    if (iVar14 == 1) {
      uVar3 = 0xf;
    }
    else {
      if (iVar14 < 1) goto LAB_8008e17c;
      uVar3 = 1;
    }
  }
  else if (iVar14 < 5) {
    uVar3 = 4;
  }
  else {
LAB_8008e17c:
    uVar3 = (uint)DAT_80492821;
    if ((uVar3 == 3) && ((char)(DAT_80492823 + DAT_80492822 * '\x06') == '\0')) {
      FUN_8008f96c(piVar5);
    }
    uVar3 = 1 << uVar3 & 0xff;
  }
  if ((((char *)*piVar5)[1] == '\0') && (*(char *)*piVar5 == '\0')) {
    if (in_r6 == 0x40) {
      uVar9 = 0;
    }
    else if (iVar14 == 1) {
      uVar9 = 5;
    }
    else if (iVar14 == 2) {
      uVar9 = 0;
    }
    else if (iVar14 == 3) {
      uVar9 = 1;
    }
    else if (iVar14 == 4) {
      uVar9 = 2;
    }
    else if ((iVar13 == 4) || (iVar13 == 3)) {
      uVar9 = 4;
    }
    else {
      uVar9 = (uint)DAT_80492821;
    }
    dVar16 = FUN_80040a00();
    uVar15 = 0;
    dVar18 = (double)FLOAT_8057296c;
    iVar14 = 0;
    dVar16 = (double)(float)((double)FLOAT_80572990 * dVar16);
    do {
      dVar17 = FUN_8008dd18(piVar5,uVar15,uVar6,uVar7);
      if ((iVar13 == 3) || (iVar13 == 4)) {
        dVar17 = (double)FLOAT_80572968;
      }
      dVar18 = (double)(float)(dVar17 * (double)*(float *)((int)&DAT_80472d84 +
                                                          iVar14 + uVar9 * 0x48) + dVar18);
      if (dVar16 <= dVar18) {
        uVar6 = countLeadingZeros(piVar5[0x23] >> 0x1f);
        if (uVar6 >> 5 == 0) {
          uVar6 = countLeadingZeros((3 - *(byte *)(*piVar5 + 1) | *(byte *)(*piVar5 + 1) - 3) >>
                                    0x1f);
          piVar5[0x23] = (uVar6 & 0x20) << 0x1a | piVar5[0x23] & 0x7fffffffU;
        }
        *(undefined1 *)(*piVar5 + 1) = 3;
        uVar6 = FUN_8008df44();
        if (uVar6 == 0xffffffff) {
          uVar6 = countLeadingZeros(piVar5[0x23] >> 0x1f);
          if (uVar6 >> 5 == 0) {
            uVar6 = countLeadingZeros(((uint)*(byte *)(*piVar5 + 2) - (uVar15 & 0xff) |
                                      (uVar15 & 0xff) - (uint)*(byte *)(*piVar5 + 2)) >> 0x1f);
            piVar5[0x23] = (uVar6 & 0x20) << 0x1a | piVar5[0x23] & 0x7fffffffU;
          }
          *(char *)(*piVar5 + 2) = (char)uVar15;
        }
        else {
          uVar9 = countLeadingZeros(piVar5[0x23] >> 0x1f);
          if (uVar9 >> 5 == 0) {
            uVar9 = countLeadingZeros(((uint)*(byte *)(*piVar5 + 2) - (uVar6 & 0xff) |
                                      (uVar6 & 0xff) - (uint)*(byte *)(*piVar5 + 2)) >> 0x1f);
            piVar5[0x23] = (uVar9 & 0x20) << 0x1a | piVar5[0x23] & 0x7fffffffU;
          }
          *(char *)(*piVar5 + 2) = (char)uVar6;
        }
        *(undefined1 *)(*piVar5 + 5) = 1;
        break;
      }
      uVar15 = uVar15 + 1;
      iVar14 = iVar14 + 4;
    } while ((int)uVar15 < 0x12);
  }
  uVar6 = (uint)*(byte *)*piVar5;
  if (uVar6 != 2) {
    if (uVar6 < 2) {
      if (uVar6 != 0) {
        if ((iVar13 == 1) && (uVar2 != 0)) {
          uVar9 = piVar5[0x23];
          uVar2 = countLeadingZeros((int)(uVar9 << 1 | uVar9 >> 0x1f) >> 0x1f);
          if (uVar2 >> 5 == 0) {
            uVar2 = countLeadingZeros((2 - uVar6 | uVar6 - 2) >> 0x1f);
            piVar5[0x23] = (uVar2 & 0x20) << 0x19 | uVar9 & 0xbfffffff;
          }
          *(undefined1 *)*piVar5 = 2;
        }
        if ((*(char *)(*piVar5 + 1) == '\x01') || (*(char *)(*piVar5 + 1) == '\x02')) {
          iVar8 = *piVar5;
          uVar2 = (uint)*(byte *)(iVar8 + 3);
          if (uVar2 < 4) {
            iVar8 = FUN_8008dbc4((uint)*(byte *)(iVar8 + 1),(uint)*(byte *)(iVar8 + 2),
                                 uVar2 + 1 & 0xff);
          }
          else {
            iVar8 = FUN_8008dbc4((uint)*(byte *)(iVar8 + 1),(uint)*(byte *)(iVar8 + 2),uVar2);
          }
          if ((((byte)(&DAT_80472b31)[iVar8 * 4] & uVar3) == 0) ||
             (iVar8 = FUN_8008ddfc(piVar5,uVar7), iVar8 != 0)) {
            FUN_8008eab4(piVar5);
          }
        }
      }
      goto LAB_8008e9e4;
    }
    if (uVar6 != 4) {
      if (uVar6 < 4) {
        if ((iVar13 == 1) && (uVar2 != 0)) {
          uVar9 = piVar5[0x23];
          uVar2 = countLeadingZeros((int)(uVar9 << 1 | uVar9 >> 0x1f) >> 0x1f);
          if (uVar2 >> 5 == 0) {
            uVar2 = countLeadingZeros((2 - uVar6 | uVar6 - 2) >> 0x1f);
            piVar5[0x23] = (uVar2 & 0x20) << 0x19 | uVar9 & 0xbfffffff;
          }
          *(undefined1 *)*piVar5 = 2;
        }
        else {
          uVar6 = piVar5[0x23];
          uVar2 = countLeadingZeros((int)(uVar6 << 1 | uVar6 >> 0x1f) >> 0x1f);
          if (uVar2 >> 5 == 0) {
            uVar2 = countLeadingZeros((1 - *(byte *)*piVar5 | *(byte *)*piVar5 - 1) >> 0x1f);
            piVar5[0x23] = (uVar2 & 0x20) << 0x19 | uVar6 & 0xbfffffff;
          }
          *(undefined1 *)*piVar5 = 1;
        }
        bVar4 = *(byte *)(*piVar5 + 7);
        if ((bVar4 & 0xf0) == 0x10) {
          cVar1 = *(char *)(*piVar5 + 1);
          if ((((cVar1 == '\x01') || (cVar1 == '\x02')) && (*(char *)(*piVar5 + 3) == '\0')) &&
             (bVar4 = *(byte *)(*piVar5 + 5), (bVar4 & 0x80) == 0)) {
            bVar4 = (bVar4 & 0x7f) + 1;
            if (10 < bVar4) {
              bVar4 = 10;
            }
            *(byte *)(*piVar5 + 5) = bVar4;
            *(byte *)(*piVar5 + 5) = *(byte *)(*piVar5 + 5) | 0x80;
          }
        }
        else {
          for (uVar2 = (uint)(bVar4 >> 5); uVar2 != 0; uVar2 = uVar2 >> 1) {
            uVar6 = *(byte *)(*piVar5 + 4) + 1;
            if (200 < uVar6) {
              uVar6 = 200;
            }
            *(char *)(*piVar5 + 4) = (char)uVar6;
          }
        }
        if ((*(char *)(*piVar5 + 1) == '\x01') || (*(char *)(*piVar5 + 1) == '\x02')) {
          iVar8 = *piVar5;
          uVar2 = (uint)*(byte *)(iVar8 + 3);
          if (uVar2 < 4) {
            iVar8 = FUN_8008dbc4((uint)*(byte *)(iVar8 + 1),(uint)*(byte *)(iVar8 + 2),
                                 uVar2 + 1 & 0xff);
          }
          else {
            iVar8 = FUN_8008dbc4((uint)*(byte *)(iVar8 + 1),(uint)*(byte *)(iVar8 + 2),uVar2);
          }
          if ((((byte)(&DAT_80472b31)[iVar8 * 4] & uVar3) == 0) ||
             (iVar8 = FUN_8008ddfc(piVar5,uVar7), iVar8 != 0)) {
            FUN_8008eab4(piVar5);
          }
        }
      }
      goto LAB_8008e9e4;
    }
  }
  if ((*(char *)(*piVar5 + 1) == '\x01') || (*(char *)(*piVar5 + 1) == '\x02')) {
    pcVar11 = (char *)*piVar5;
    if ((byte)pcVar11[3] < 4) {
      if (*pcVar11 == '\x04') {
        if ((pcVar11[7] & 0xf0U) == 0x10) {
          if ((((pcVar11[1] == '\x01') || (pcVar11[1] == '\x02')) &&
              (*(char *)(*piVar5 + 3) == '\0')) &&
             (bVar4 = *(byte *)(*piVar5 + 5), (bVar4 & 0x80) == 0)) {
            bVar4 = (bVar4 & 0x7f) + 1;
            if (10 < bVar4) {
              bVar4 = 10;
            }
            *(byte *)(*piVar5 + 5) = bVar4;
            *(byte *)(*piVar5 + 5) = *(byte *)(*piVar5 + 5) | 0x80;
          }
        }
        else {
          for (uVar6 = (uint)((byte)pcVar11[7] >> 5); uVar6 != 0; uVar6 = uVar6 >> 1) {
            uVar9 = *(byte *)(*piVar5 + 4) + 1;
            if (200 < uVar9) {
              uVar9 = 200;
            }
            *(char *)(*piVar5 + 4) = (char)uVar9;
          }
        }
      }
      iVar14 = *piVar5;
      iVar14 = FUN_8008dbc4((uint)*(byte *)(iVar14 + 1),(uint)*(byte *)(iVar14 + 2),
                            *(byte *)(iVar14 + 3) + 1 & 0xff);
      if ((((byte)(&DAT_80472b31)[iVar14 * 4] & uVar3) == 0) ||
         (iVar12 = FUN_8008ddfc(piVar5,uVar7), iVar12 != 0)) {
        FUN_8008eab4(piVar5);
      }
      else {
        uVar6 = (uint)(byte)(&DAT_80472b30)[iVar14 * 4] + iVar8;
        if ((int)uVar6 < 0) {
          uVar6 = 0;
        }
        uVar7 = *(byte *)(*piVar5 + 4) + 1;
        if (0xff < uVar7) {
          uVar7 = 0xff;
        }
        *(char *)(*piVar5 + 4) = (char)uVar7;
        if ((uVar6 & 0xff) <= (uVar7 & 0xff)) {
          *(undefined1 *)(*piVar5 + 4) = 0;
          uVar6 = countLeadingZeros(piVar5[0x23] >> 0x1f);
          uVar3 = (uint)*(byte *)(*piVar5 + 3);
          uVar7 = uVar3 + 1 & 0xff;
          if (uVar6 >> 5 == 0) {
            uVar6 = countLeadingZeros((uVar3 - uVar7 | uVar7 - uVar3) >> 0x1f);
            piVar5[0x23] = (uVar6 & 0x20) << 0x1a | piVar5[0x23] & 0x7fffffffU;
          }
          *(char *)(*piVar5 + 3) = (char)(uVar3 + 1);
          *(byte *)(*piVar5 + 5) = *(byte *)(*piVar5 + 5) & 0x7f;
        }
      }
    }
    else {
      iVar8 = FUN_8008dbc4((uint)(byte)pcVar11[1],(uint)(byte)pcVar11[2],(uint)(byte)pcVar11[3]);
      if ((((byte)(&DAT_80472b31)[iVar8 * 4] & uVar3) == 0) ||
         (iVar8 = FUN_8008ddfc(piVar5,uVar7), iVar8 != 0)) {
        FUN_8008eab4(piVar5);
      }
    }
  }
  if (*(char *)*piVar5 == '\x04') {
    if ((iVar13 == 1) && (uVar2 != 0)) {
      uVar6 = piVar5[0x23];
      uVar2 = countLeadingZeros((int)(uVar6 << 1 | uVar6 >> 0x1f) >> 0x1f);
      if (uVar2 >> 5 == 0) {
        uVar2 = countLeadingZeros(1);
        piVar5[0x23] = (uVar2 & 0x20) << 0x19 | uVar6 & 0xbfffffff;
      }
      *(undefined1 *)*piVar5 = 2;
    }
    else {
      uVar6 = piVar5[0x23];
      uVar2 = countLeadingZeros((int)(uVar6 << 1 | uVar6 >> 0x1f) >> 0x1f);
      if (uVar2 >> 5 == 0) {
        uVar2 = countLeadingZeros((1 - *(byte *)*piVar5 | *(byte *)*piVar5 - 1) >> 0x1f);
        piVar5[0x23] = (uVar2 & 0x20) << 0x19 | uVar6 & 0xbfffffff;
      }
      *(undefined1 *)*piVar5 = 1;
    }
  }
  else if ((iVar13 != 1) || (uVar2 == 0)) {
    uVar6 = piVar5[0x23];
    uVar2 = countLeadingZeros((int)(uVar6 << 1 | uVar6 >> 0x1f) >> 0x1f);
    if (uVar2 >> 5 == 0) {
      uVar2 = countLeadingZeros((1 - *(byte *)*piVar5 | *(byte *)*piVar5 - 1) >> 0x1f);
      piVar5[0x23] = (uVar2 & 0x20) << 0x19 | uVar6 & 0xbfffffff;
    }
    *(undefined1 *)*piVar5 = 1;
  }
LAB_8008e9e4:
  *(undefined1 *)(*piVar5 + 7) = 0;
  iVar8 = *piVar5;
  if (((*(char *)(iVar8 + 1) == '\x02') && (*(char *)(iVar8 + 2) == '\x10')) &&
     (*(char *)(iVar8 + 3) == '\x04')) {
    uVar2 = *(byte *)(iVar8 + 4) + 1;
    if (0xff < uVar2) {
      uVar2 = 0xff;
    }
    *(char *)(iVar8 + 4) = (char)uVar2;
    if ((uVar2 & 0xff) == 3) {
      uVar2 = countLeadingZeros(piVar5[0x23] >> 0x1f);
      if (uVar2 >> 5 == 0) {
        uVar2 = countLeadingZeros((0x11 - *(byte *)(*piVar5 + 2) | *(byte *)(*piVar5 + 2) - 0x11) >>
                                  0x1f);
        piVar5[0x23] = (uVar2 & 0x20) << 0x1a | piVar5[0x23] & 0x7fffffffU;
      }
      *(undefined1 *)(*piVar5 + 2) = 0x11;
      *(undefined1 *)(*piVar5 + 4) = 0;
    }
  }
  FUN_80255a44();
  return;
}
