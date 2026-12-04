// ===== 803172b4 FUN_803172b4 =====

/* WARNING: Removing unreachable block (ram,0x80317868) */
/* WARNING: Removing unreachable block (ram,0x803172c4) */

void FUN_803172b4(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,uint param_5)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  ushort *puVar18;
  ushort *puVar19;
  double dVar20;
  undefined8 uVar21;
  byte local_58;
  byte bStack_57;
  byte bStack_56;
  byte bStack_55;
  
  uVar21 = FUN_802559fc();
  iVar10 = (int)((ulonglong)uVar21 >> 0x20);
  iVar8 = (int)uVar21;
  bVar1 = *(byte *)(iVar10 + 4);
  iVar4 = *(int *)(iVar10 + 0xc);
  puVar19 = (ushort *)(iVar10 + 0x20);
  iVar5 = *(int *)(iVar10 + 0x14);
  puVar18 = (ushort *)((int)puVar19 + *(int *)(iVar10 + 0x10) + iVar4);
  uVar9 = 0;
  if (((bVar1 & 0x20) == 0) && (*(byte *)(iVar10 + 5) < 2)) {
    if ((bVar1 & 0x80) == 0) {
      uVar14 = (uint)*(ushort *)(iVar10 + 8);
      if (param_3 < uVar14) {
        uVar14 = param_3 & 0xffff;
      }
    }
    else {
      uVar14 = (*(ushort *)(iVar10 + 8) * param_3) / param_5 & 0xffff;
    }
  }
  else if ((bVar1 & 0x80) == 0) {
    uVar14 = (uint)*(ushort *)(iVar10 + 8);
    if ((uVar14 < 2) || ((bVar1 & 0x40) == 0)) {
      uVar9 = param_3 / uVar14;
      if (((bVar1 & 0x20) == 0) && (*(byte *)(iVar10 + 5) <= uVar9)) {
        uVar9 = *(byte *)(iVar10 + 5) - 1 & 0xff;
      }
      else {
        uVar14 = param_3 - uVar9 * uVar14 & 0xffff;
      }
    }
    else {
      uVar14 = uVar14 - 1;
      uVar9 = param_3 / uVar14;
      if ((bVar1 & 0x20) == 0) {
        bVar1 = *(byte *)(iVar10 + 5);
        if (bVar1 <= uVar9) {
          uVar12 = countLeadingZeros(bVar1 & 1);
          uVar9 = bVar1 - 1 & 0xff;
          uVar14 = uVar14 & 0xffff & ~-(uVar12 >> 5 & 1);
          goto LAB_803175cc;
        }
      }
      if ((uVar9 & 1) == 0) {
        uVar14 = param_3 - uVar9 * uVar14 & 0xffff;
      }
      else {
        uVar14 = uVar14 * (uVar9 + 1) - param_3 & 0xffff;
      }
    }
  }
  else if (param_3 < param_5) {
    uVar14 = (uint)*(ushort *)(iVar10 + 8);
    if ((uVar14 < 2) || ((bVar1 & 0x40) == 0)) {
      dVar20 = (double)((float)((double)CONCAT44(0x43300000,(uint)*(byte *)(iVar10 + 5)) -
                               DOUBLE_805778b0) *
                       ((float)((double)CONCAT44(0x43300000,uVar14) - DOUBLE_805778b0) /
                       (float)((double)CONCAT44(0x43300000,param_5) - DOUBLE_805778b0)));
      uVar9 = FUN_802558e4((double)((float)((double)(float)((double)CONCAT44(0x43300000,param_3) -
                                                           DOUBLE_805778b0) * dVar20) /
                                   (float)((double)CONCAT44(0x43300000,uVar14) - DOUBLE_805778b0)));
      uVar14 = (uint)((float)((double)(float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_805778b0
                                             ) * dVar20) -
                     (float)((double)CONCAT44(0x43300000,uVar9 * uVar14) - DOUBLE_805778b0));
    }
    else {
      uVar14 = uVar14 - 1;
      bVar1 = *(byte *)(iVar10 + 5);
      uVar17 = (uint)bVar1;
      uVar12 = FUN_802558e4((double)((float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_805778b0)
                                    * ((FLOAT_805778c0 +
                                       (float)((double)CONCAT44(0x43300000,uVar14 ^ 0x80000000) -
                                              DOUBLE_805778b8) *
                                       (float)((double)CONCAT44(0x43300000,uVar17) - DOUBLE_805778b0
                                              )) /
                                      (float)((double)CONCAT44(0x43300000,param_5) - DOUBLE_805778b0
                                             ))));
      uVar9 = uVar12 / uVar14;
      if (uVar9 < uVar17) {
        if ((uVar9 & 1) == 0) {
          uVar14 = uVar12 - uVar9 * uVar14 & 0xffff;
        }
        else {
          uVar14 = uVar14 * (uVar9 + 1) - uVar12 & 0xffff;
        }
      }
      else {
        uVar12 = countLeadingZeros(bVar1 & 1);
        uVar9 = uVar17 - 1 & 0xff;
        uVar14 = uVar14 & 0xffff & ~-(uVar12 >> 5 & 1);
      }
    }
  }
  else {
    if (((bVar1 & 0x40) == 0) || ((*(byte *)(iVar10 + 5) & 1) != 0)) {
      uVar14 = (uint)*(ushort *)(iVar10 + 8);
    }
    else {
      uVar14 = 0;
    }
    uVar9 = *(byte *)(iVar10 + 5) - 1 & 0xff;
  }
LAB_803175cc:
  bVar1 = *(byte *)(iVar10 + 1);
  if (bVar1 == 0x6c) {
    puVar7 = (undefined4 *)(iVar8 + 0x8c);
    iVar6 = 1;
  }
  else if (bVar1 < 0x6c) {
    if (bVar1 != 0x68) goto LAB_80317868;
    puVar7 = (undefined4 *)(iVar8 + 0x88);
    iVar6 = 0;
  }
  else {
    if (bVar1 != 0x70) goto LAB_80317868;
    puVar7 = (undefined4 *)(iVar8 + 0x90);
    iVar6 = 2;
  }
  uVar14 = uVar14 & 0xffff;
  iVar11 = iVar10 + 0x24;
  iVar16 = *puVar19 - 1;
  iVar15 = 0;
  iVar13 = iVar16 / 2;
  if (uVar14 < *(ushort *)(iVar10 + 0x24)) {
    iVar16 = 0;
  }
  else {
    uVar12 = (uint)*(ushort *)(iVar11 + iVar16 * 0x10);
    if ((uVar14 <= uVar12) && (uVar14 != uVar12)) {
      uVar3 = *(ushort *)(iVar11 + iVar13 * 0x10);
      for (; iVar15 < iVar13; iVar13 = iVar13 / 2) {
        if (uVar14 == uVar3) {
          iVar15 = iVar13;
        }
        else if (uVar3 < uVar14) {
          iVar15 = iVar13;
        }
        else {
          iVar16 = iVar13;
        }
        iVar13 = iVar15 + iVar16;
        uVar3 = *(ushort *)(iVar11 + ((iVar13 - (iVar13 >> 0x1f)) * 8 & 0xfffffff0U));
      }
      iVar16 = iVar15;
    }
  }
  iVar11 = iVar11 + iVar16 * 0x10;
  if (*(byte *)(iVar11 + 2) == 0) {
    uVar12 = (uint)*(byte *)(iVar11 + 0xc);
    uVar9 = (uint)*(byte *)(iVar11 + 0xd);
    uVar14 = (uint)*(ushort *)(iVar11 + 0xe);
  }
  else {
    iVar10 = param_4 * 0x3f81f635 + (uint)*(ushort *)(iVar10 + 6) * 0x30a74193 +
             uVar9 * 0x7b929 + (uint)*(ushort *)(iVar11 + 0xc) * 0x371097e7 + 0x4bf53;
    bStack_56 = (byte)((uint)iVar10 >> 8);
    bStack_55 = (byte)iVar10;
    bStack_57 = (byte)((uint)iVar10 >> 0x10);
    local_58 = (byte)((uint)iVar10 >> 0x18);
    bStack_57 = bStack_57 ^ bStack_56 ^ bStack_55;
    if ((*(byte *)(iVar11 + 2) & 2) == 0) {
      iVar4 = (uint)*(ushort *)(iVar11 + 0xc) * 8 + iVar4;
      bVar1 = *(byte *)((int)puVar19 + iVar4 + 8);
      uVar12 = (uint)*(byte *)((int)puVar19 + iVar4 + 4);
      bVar2 = *(byte *)((int)puVar19 + iVar4 + 5);
      uVar9 = (uint)bVar2;
      uVar14 = (uint)*(ushort *)((int)puVar19 + iVar4 + 6);
      if (bVar1 == 2) {
        uVar9 = bVar2 & 1 | bStack_57 & 2;
      }
      else if (bVar1 < 2) {
        if (bVar1 != 0) {
          uVar9 = bVar2 & 2 | bStack_57 & 1;
        }
      }
      else if (bVar1 < 4) {
        uVar9 = bStack_57 & 3;
      }
    }
    else {
      uVar9 = (uint)CONCAT11(local_58 ^ bStack_57,bStack_57);
      iVar4 = uVar9 - (uVar9 / *puVar18) * (uint)*puVar18;
      uVar12 = (uint)*(byte *)(puVar18 + iVar4 * 2 + 2);
      uVar9 = (uint)*(byte *)((int)puVar18 + iVar4 * 4 + 5);
      uVar14 = (uint)puVar18[iVar4 * 2 + 3];
    }
  }
  *puVar7 = *(undefined4 *)((int)puVar18 + uVar14 * 4 + iVar5 + 4);
  *(ushort *)(iVar8 + 0x94) =
       *(ushort *)(iVar8 + 0x94) & ~(ushort)(0xf << (iVar6 << 2)) |
       (ushort)((uVar12 & 0xf) << (iVar6 << 2));
  *(byte *)(iVar8 + 0x96) =
       *(byte *)(iVar8 + 0x96) & ~(byte)(3 << (iVar6 << 1)) | (byte)((uVar9 & 3) << (iVar6 << 1));
LAB_80317868:
  FUN_80255a48();
  return;
}
