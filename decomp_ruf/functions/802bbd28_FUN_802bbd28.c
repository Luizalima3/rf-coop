// ===== 802bbd28 FUN_802bbd28 =====

void FUN_802bbd28(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  short sVar10;
  ushort uVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  char cVar16;
  int iVar15;
  int iVar17;
  uint uVar18;
  int iVar19;
  
  FUN_80255a0c();
  DAT_80571c24 = DAT_80571bc8 + 0x101;
  DAT_80571c28 = DAT_80571bc8;
  sVar10 = **(short **)(DAT_80571bc4 + 0x69c);
  *(short **)(DAT_80571bc4 + 0x69c) = *(short **)(DAT_80571bc4 + 0x69c) + 1;
  sVar10 = sVar10 + -2;
  do {
    uVar11 = 0;
    pbVar12 = *(byte **)(DAT_80571bc4 + 0x69c);
    *(byte **)(DAT_80571bc4 + 0x69c) = pbVar12 + 1;
    uVar8 = (uint)*pbVar12;
    DAT_80571c2c = *(int *)(DAT_80571bc4 + 0x69c);
    iVar9 = (uVar8 & 0xf) * 2 + ((int)uVar8 >> 4);
    iVar17 = 2;
    do {
      pbVar12 = *(byte **)(DAT_80571bc4 + 0x69c);
      *(byte **)(DAT_80571bc4 + 0x69c) = pbVar12 + 1;
      bVar1 = *pbVar12;
      pbVar12 = *(byte **)(DAT_80571bc4 + 0x69c);
      *(byte **)(DAT_80571bc4 + 0x69c) = pbVar12 + 1;
      bVar2 = *pbVar12;
      pbVar12 = *(byte **)(DAT_80571bc4 + 0x69c);
      *(byte **)(DAT_80571bc4 + 0x69c) = pbVar12 + 1;
      bVar3 = *pbVar12;
      pbVar12 = *(byte **)(DAT_80571bc4 + 0x69c);
      *(byte **)(DAT_80571bc4 + 0x69c) = pbVar12 + 1;
      bVar4 = *pbVar12;
      pbVar12 = *(byte **)(DAT_80571bc4 + 0x69c);
      *(byte **)(DAT_80571bc4 + 0x69c) = pbVar12 + 1;
      bVar5 = *pbVar12;
      pbVar12 = *(byte **)(DAT_80571bc4 + 0x69c);
      *(byte **)(DAT_80571bc4 + 0x69c) = pbVar12 + 1;
      bVar6 = *pbVar12;
      pbVar12 = *(byte **)(DAT_80571bc4 + 0x69c);
      *(byte **)(DAT_80571bc4 + 0x69c) = pbVar12 + 1;
      bVar7 = *pbVar12;
      pbVar12 = *(byte **)(DAT_80571bc4 + 0x69c);
      *(byte **)(DAT_80571bc4 + 0x69c) = pbVar12 + 1;
      uVar11 = uVar11 + bVar1 + (ushort)bVar2 + (ushort)bVar3 + (ushort)bVar4 + (ushort)bVar5 +
               (ushort)bVar6 + (ushort)bVar7 + (ushort)*pbVar12;
      iVar17 = iVar17 + -1;
    } while (iVar17 != 0);
    iVar17 = iVar9 * 0xe0;
    iVar13 = 0;
    iVar14 = 1;
    *(undefined4 *)(DAT_80571bc4 + iVar17 + 0x340) = *(undefined4 *)(DAT_80571bc4 + 0x69c);
    *(uint *)(DAT_80571bc4 + 0x69c) = *(int *)(DAT_80571bc4 + 0x69c) + (uint)uVar11;
    do {
      bVar1 = *(byte *)(DAT_80571c2c + iVar14 + -1);
      uVar8 = (uint)bVar1;
      if (uVar8 != 0) {
        uVar18 = (uint)(bVar1 >> 3);
        cVar16 = (char)iVar14;
        if (uVar18 != 0) {
          do {
            DAT_80571c28[iVar13] = cVar16;
            DAT_80571c28[iVar13 + 1] = cVar16;
            DAT_80571c28[iVar13 + 2] = cVar16;
            DAT_80571c28[iVar13 + 3] = cVar16;
            DAT_80571c28[iVar13 + 4] = cVar16;
            DAT_80571c28[iVar13 + 5] = cVar16;
            DAT_80571c28[iVar13 + 6] = cVar16;
            DAT_80571c28[iVar13 + 7] = cVar16;
            iVar13 = iVar13 + 8;
            uVar18 = uVar18 - 1;
          } while (uVar18 != 0);
          uVar8 = uVar8 & 7;
          if ((bVar1 & 7) == 0) goto LAB_802bbf60;
        }
        do {
          DAT_80571c28[iVar13] = cVar16;
          iVar13 = iVar13 + 1;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
LAB_802bbf60:
      iVar14 = iVar14 + 1;
    } while (iVar14 < 0x11);
    uVar8 = 0;
    uVar18 = 0;
    DAT_80571c28[iVar13] = '\0';
    cVar16 = *DAT_80571c28;
    while (DAT_80571c28[uVar8 & 0xffff] != '\0') {
      for (; cVar16 == DAT_80571c28[uVar8 & 0xffff]; uVar8 = uVar8 + 1) {
        *(short *)(DAT_80571c24 + (uVar8 & 0xffff) * 2) = (short)uVar18;
        uVar18 = uVar18 + 1;
      }
      uVar18 = (uVar18 & 0x7fff) << 1;
      cVar16 = cVar16 + '\x01';
    }
    iVar14 = 0;
    iVar13 = 1;
    iVar17 = DAT_80571bc4 + iVar17;
    iVar15 = iVar17 + 0x304;
    iVar19 = 8;
    do {
      if (*(char *)(DAT_80571c2c + iVar13 + -1) == '\0') {
        *(undefined4 *)(iVar15 + 0x44) = 0xffffffff;
        *(undefined4 *)(iVar15 + 0x8c) = 0xffffffff;
      }
      else {
        *(uint *)(iVar15 + 0x8c) = iVar14 - (uint)*(ushort *)(DAT_80571c24 + iVar14 * 2);
        iVar14 = iVar14 + (uint)*(byte *)(DAT_80571c2c + iVar13 + -1);
        *(uint *)(iVar15 + 0x44) = (uint)*(ushort *)(DAT_80571c24 + iVar14 * 2 + -2);
      }
      if (*(char *)(DAT_80571c2c + iVar13 + 1 + -1) == '\0') {
        *(undefined4 *)(iVar15 + 0x48) = 0xffffffff;
        *(undefined4 *)(iVar15 + 0x90) = 0xffffffff;
      }
      else {
        *(uint *)(iVar15 + 0x90) = iVar14 - (uint)*(ushort *)(DAT_80571c24 + iVar14 * 2);
        iVar14 = iVar14 + (uint)*(byte *)(DAT_80571c2c + iVar13 + 1 + -1);
        *(uint *)(iVar15 + 0x48) = (uint)*(ushort *)(DAT_80571c24 + iVar14 * 2 + -2);
      }
      iVar15 = iVar15 + 8;
      iVar13 = iVar13 + 2;
      iVar19 = iVar19 + -1;
    } while (iVar19 != 0);
    *(undefined4 *)(iVar17 + 0x388) = 0xfffff;
    sVar10 = sVar10 - (uVar11 + 0x11);
    *(byte *)(DAT_80571bc4 + 0x6a8) = *(byte *)(DAT_80571bc4 + 0x6a8) | (byte)(1 << iVar9);
    if (sVar10 == 0) {
      FUN_80255a58();
      return;
    }
  } while( true );
}
