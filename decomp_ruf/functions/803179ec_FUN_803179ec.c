// ===== 803179ec FUN_803179ec =====

/* WARNING: Removing unreachable block (ram,0x8031876c) */
/* WARNING: Removing unreachable block (ram,0x803179fc) */

void FUN_803179ec(undefined4 param_1,undefined4 param_2,uint param_3,ushort *param_4,uint param_5)

{
  bool bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  ushort *puVar11;
  ushort *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  ushort *puVar18;
  ushort *puVar19;
  double dVar20;
  undefined8 uVar21;
  
  uVar21 = FUN_802559e8();
  iVar4 = (int)((ulonglong)uVar21 >> 0x20);
  iVar5 = (int)uVar21;
  bVar2 = *(byte *)(iVar4 + 4);
  puVar19 = (ushort *)(iVar4 + 0x20);
  puVar18 = (ushort *)((int)puVar19 + *(int *)(iVar4 + 0x10) + *(int *)(iVar4 + 0xc));
  iVar17 = (int)puVar18 + *(int *)(iVar4 + 0x14);
  uVar15 = 0;
  bVar1 = false;
  if (((bVar2 & 0x20) == 0) && (*(byte *)(iVar4 + 5) < 2)) {
    if ((bVar2 & 0x80) == 0) {
      uVar16 = (uint)*(ushort *)(iVar4 + 8);
      if (param_3 < uVar16) {
        uVar16 = param_3 & 0xffff;
      }
    }
    else {
      uVar16 = (*(ushort *)(iVar4 + 8) * param_3) / param_5 & 0xffff;
    }
  }
  else if ((bVar2 & 0x80) == 0) {
    uVar16 = (uint)*(ushort *)(iVar4 + 8);
    if ((uVar16 < 2) || ((bVar2 & 0x40) == 0)) {
      uVar15 = param_3 / uVar16;
      if (((bVar2 & 0x20) == 0) && (*(byte *)(iVar4 + 5) <= uVar15)) {
        uVar15 = *(byte *)(iVar4 + 5) - 1 & 0xff;
      }
      else {
        uVar16 = param_3 - uVar15 * uVar16 & 0xffff;
      }
    }
    else {
      uVar16 = uVar16 - 1;
      uVar15 = param_3 / uVar16;
      if ((bVar2 & 0x20) == 0) {
        uVar13 = (uint)*(byte *)(iVar4 + 5);
        if (uVar13 <= uVar15) {
          if ((*(byte *)(iVar4 + 5) & 1) == 0) {
            if ((uVar15 == uVar13) && (param_3 == uVar15 * uVar16)) {
              bVar1 = true;
            }
            uVar16 = 0;
          }
          else {
            uVar16 = uVar16 & 0xffff;
          }
          uVar15 = uVar13 - 1 & 0xff;
          goto LAB_80317d28;
        }
      }
      if ((uVar15 & 1) == 0) {
        uVar16 = param_3 - uVar15 * uVar16 & 0xffff;
      }
      else {
        uVar16 = uVar16 * (uVar15 + 1) - param_3 & 0xffff;
      }
    }
  }
  else if (param_3 < param_5) {
    uVar16 = (uint)*(ushort *)(iVar4 + 8);
    if ((uVar16 < 2) || ((bVar2 & 0x40) == 0)) {
      dVar20 = (double)((float)((double)CONCAT44(0x43300000,(uint)*(byte *)(iVar4 + 5)) -
                               DOUBLE_805778b0) *
                       ((float)((double)CONCAT44(0x43300000,uVar16) - DOUBLE_805778b0) /
                       (float)((double)CONCAT44(0x43300000,param_5) - DOUBLE_805778b0)));
      uVar15 = FUN_802558e4((double)((float)((double)(float)((double)CONCAT44(0x43300000,param_3) -
                                                            DOUBLE_805778b0) * dVar20) /
                                    (float)((double)CONCAT44(0x43300000,uVar16) - DOUBLE_805778b0)))
      ;
      uVar16 = (uint)((float)((double)(float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_805778b0
                                             ) * dVar20) -
                     (float)((double)CONCAT44(0x43300000,uVar15 * uVar16) - DOUBLE_805778b0));
    }
    else {
      uVar16 = uVar16 - 1;
      bVar2 = *(byte *)(iVar4 + 5);
      uVar14 = (uint)bVar2;
      uVar13 = FUN_802558e4((double)((float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_805778b0)
                                    * ((FLOAT_805778c0 +
                                       (float)((double)CONCAT44(0x43300000,uVar16 ^ 0x80000000) -
                                              DOUBLE_805778b8) *
                                       (float)((double)CONCAT44(0x43300000,uVar14) - DOUBLE_805778b0
                                              )) /
                                      (float)((double)CONCAT44(0x43300000,param_5) - DOUBLE_805778b0
                                             ))));
      uVar15 = uVar13 / uVar16;
      if (uVar15 < uVar14) {
        if ((uVar15 & 1) == 0) {
          uVar16 = uVar13 - uVar15 * uVar16 & 0xffff;
        }
        else {
          uVar16 = uVar16 * (uVar15 + 1) - uVar13 & 0xffff;
        }
      }
      else {
        bVar1 = (bVar2 & 1) != 0;
        if (bVar1) {
          uVar16 = uVar16 & 0xffff;
        }
        else {
          uVar16 = 0;
        }
        bVar1 = !bVar1 && param_3 == param_5 - 1;
        uVar15 = uVar14 - 1 & 0xff;
      }
    }
  }
  else {
    if (((bVar2 & 0x40) == 0) || ((*(byte *)(iVar4 + 5) & 1) != 0)) {
      uVar16 = (uint)*(ushort *)(iVar4 + 8);
    }
    else {
      uVar16 = 0;
    }
    uVar15 = *(byte *)(iVar4 + 5) - 1 & 0xff;
  }
LAB_80317d28:
  bVar2 = *(byte *)(iVar4 + 4);
  uVar13 = 0;
  if (((bVar2 & 0x20) == 0) && (*(byte *)(iVar4 + 5) < 2)) {
    if ((bVar2 & 0x80) == 0) {
      uVar14 = (uint)*(ushort *)(iVar4 + 8);
      if (param_3 + 1 < uVar14) {
        uVar14 = param_3 + 1 & 0xffff;
      }
    }
    else {
      uVar14 = ((uint)*(ushort *)(iVar4 + 8) * (param_3 + 1)) / param_5 & 0xffff;
    }
  }
  else if ((bVar2 & 0x80) == 0) {
    uVar14 = (uint)*(ushort *)(iVar4 + 8);
    if ((uVar14 < 2) || ((bVar2 & 0x40) == 0)) {
      uVar13 = (param_3 + 1) / uVar14;
      if (((bVar2 & 0x20) == 0) && (*(byte *)(iVar4 + 5) <= uVar13)) {
        uVar13 = *(byte *)(iVar4 + 5) - 1 & 0xff;
      }
      else {
        uVar14 = (param_3 + 1) - uVar13 * uVar14 & 0xffff;
      }
    }
    else {
      uVar14 = uVar14 - 1;
      uVar13 = (param_3 + 1) / uVar14;
      if ((bVar2 & 0x20) == 0) {
        bVar2 = *(byte *)(iVar4 + 5);
        if (bVar2 <= uVar13) {
          uVar9 = countLeadingZeros(bVar2 & 1);
          uVar13 = bVar2 - 1 & 0xff;
          uVar14 = uVar14 & 0xffff & ~-(uVar9 >> 5 & 1);
          goto LAB_80318014;
        }
      }
      if ((uVar13 & 1) == 0) {
        uVar14 = (param_3 + 1) - uVar13 * uVar14 & 0xffff;
      }
      else {
        uVar14 = (uVar14 * (uVar13 + 1) + -1) - param_3 & 0xffff;
      }
    }
  }
  else if (param_3 + 1 < param_5) {
    uVar14 = (uint)*(ushort *)(iVar4 + 8);
    if ((uVar14 < 2) || ((bVar2 & 0x40) == 0)) {
      dVar20 = (double)((float)((double)CONCAT44(0x43300000,(uint)*(byte *)(iVar4 + 5)) -
                               DOUBLE_805778b0) *
                       ((float)((double)CONCAT44(0x43300000,uVar14) - DOUBLE_805778b0) /
                       (float)((double)CONCAT44(0x43300000,param_5) - DOUBLE_805778b0)));
      uVar13 = FUN_802558e4((double)((float)((double)(float)((double)CONCAT44(0x43300000,param_3 + 1
                                                                             ) - DOUBLE_805778b0) *
                                            dVar20) /
                                    (float)((double)CONCAT44(0x43300000,uVar14) - DOUBLE_805778b0)))
      ;
      uVar14 = (uint)((float)((double)(float)((double)CONCAT44(0x43300000,param_3 + 1) -
                                             DOUBLE_805778b0) * dVar20) -
                     (float)((double)CONCAT44(0x43300000,uVar13 * uVar14) - DOUBLE_805778b0));
    }
    else {
      uVar14 = uVar14 - 1;
      bVar2 = *(byte *)(iVar4 + 5);
      uVar7 = (uint)bVar2;
      uVar9 = FUN_802558e4((double)((float)((double)CONCAT44(0x43300000,param_3 + 1) -
                                           DOUBLE_805778b0) *
                                   ((FLOAT_805778c0 +
                                    (float)((double)(CONCAT44(0x43300000,uVar14) ^ 0x80000000) -
                                           DOUBLE_805778b8) *
                                    (float)((double)CONCAT44(0x43300000,uVar7) - DOUBLE_805778b0)) /
                                   (float)((double)CONCAT44(0x43300000,param_5) - DOUBLE_805778b0)))
                          );
      uVar13 = uVar9 / uVar14;
      if (uVar13 < uVar7) {
        if ((uVar13 & 1) == 0) {
          uVar14 = uVar9 - uVar13 * uVar14 & 0xffff;
        }
        else {
          uVar14 = uVar14 * (uVar13 + 1) - uVar9 & 0xffff;
        }
      }
      else {
        uVar9 = countLeadingZeros(bVar2 & 1);
        uVar13 = uVar7 - 1 & 0xff;
        uVar14 = uVar14 & 0xffff & ~-(uVar9 >> 5 & 1);
      }
    }
  }
  else {
    if (((bVar2 & 0x40) == 0) || ((*(byte *)(iVar4 + 5) & 1) != 0)) {
      uVar14 = (uint)*(ushort *)(iVar4 + 8);
    }
    else {
      uVar14 = 0;
    }
    uVar13 = *(byte *)(iVar4 + 5) - 1 & 0xff;
  }
LAB_80318014:
  puVar12 = (ushort *)(iVar4 + 0x24);
  if (uVar15 == uVar13) {
    if ((uVar16 & 0xffff) == (uVar14 & 0xffff)) {
      if (!bVar1) goto LAB_8031876c;
      uVar14 = 1;
    }
    uVar13 = uVar16 & 0xffff;
    if (uVar13 < (uVar14 & 0xffff)) {
      iVar8 = 0;
      iVar10 = *puVar19 - 1;
      iVar6 = iVar10 / 2;
      if ((uVar13 < *puVar12) || (uVar13 == *puVar12)) {
        iVar10 = 0;
      }
      else if (uVar13 <= puVar12[iVar10 * 0xc]) {
        uVar3 = puVar12[iVar6 * 0xc];
        while (iVar8 < iVar6) {
          if (uVar13 == uVar3) {
            iVar10 = iVar6;
          }
          else if (uVar3 < uVar13) {
            iVar8 = iVar6;
          }
          else {
            iVar10 = iVar6;
          }
          iVar6 = (iVar8 + iVar10) / 2;
          uVar3 = puVar12[iVar6 * 0xc];
        }
        iVar10 = iVar8;
      }
      puVar12 = puVar12 + iVar10 * 0xc;
      for (; iVar10 < (int)(uint)*puVar19; iVar10 = iVar10 + 1) {
        if ((uVar16 & 0xffff) <= (uint)*puVar12) {
          if ((uVar14 & 0xffff) <= (uint)*puVar12) break;
          FUN_80317888((int)puVar12,param_4,iVar4,iVar17,puVar18,iVar5,uVar15);
        }
        puVar12 = puVar12 + 0xc;
      }
    }
    else {
      iVar8 = 0;
      iVar10 = *puVar19 - 1;
      iVar6 = iVar10 / 2;
      if (uVar13 < *puVar12) {
        iVar10 = 0;
      }
      else if ((uVar13 <= puVar12[iVar10 * 0xc]) && (uVar13 != puVar12[iVar10 * 0xc])) {
        uVar3 = puVar12[iVar6 * 0xc];
        while (iVar8 < iVar6) {
          if (uVar13 == uVar3) {
            iVar8 = iVar6;
          }
          else if (uVar3 < uVar13) {
            iVar8 = iVar6;
          }
          else {
            iVar10 = iVar6;
          }
          iVar6 = (iVar8 + iVar10) / 2;
          uVar3 = puVar12[iVar6 * 0xc];
        }
        iVar10 = iVar8;
      }
      puVar12 = puVar12 + iVar10 * 0xc;
      for (; -1 < iVar10; iVar10 = iVar10 + -1) {
        if ((uint)*puVar12 <= (uVar16 & 0xffff)) {
          if ((uint)*puVar12 <= (uVar14 & 0xffff)) break;
          FUN_80317888((int)puVar12,param_4,iVar4,iVar17,puVar18,iVar5,uVar15);
        }
        puVar12 = puVar12 + -0xc;
      }
    }
  }
  else if ((*(byte *)(iVar4 + 4) & 0x40) == 0) {
    uVar9 = uVar16 & 0xffff;
    iVar8 = 0;
    iVar10 = *puVar19 - 1;
    iVar6 = iVar10 / 2;
    if ((uVar9 < *puVar12) || (uVar9 == *puVar12)) {
      iVar10 = 0;
    }
    else if (uVar9 <= puVar12[iVar10 * 0xc]) {
      uVar3 = puVar12[iVar6 * 0xc];
      while (iVar8 < iVar6) {
        if (uVar9 == uVar3) {
          iVar10 = iVar6;
        }
        else if (uVar3 < uVar9) {
          iVar8 = iVar6;
        }
        else {
          iVar10 = iVar6;
        }
        iVar6 = (iVar8 + iVar10) / 2;
        uVar3 = puVar12[iVar6 * 0xc];
      }
      iVar10 = iVar8;
    }
    puVar11 = puVar12 + iVar10 * 0xc;
    for (; uVar9 = uVar15, iVar10 < (int)(uint)*puVar19; iVar10 = iVar10 + 1) {
      if ((uVar16 & 0xffff) <= (uint)*puVar11) {
        FUN_80317888((int)puVar11,param_4,iVar4,iVar17,puVar18,iVar5,uVar15);
      }
      puVar11 = puVar11 + 0xc;
    }
    while (uVar9 = uVar9 + 1, uVar9 < uVar13) {
      puVar11 = puVar12;
      for (iVar8 = 0; iVar8 < (int)(uint)*puVar19; iVar8 = iVar8 + 1) {
        FUN_80317888((int)puVar11,param_4,iVar4,iVar17,puVar18,iVar5,uVar15);
        puVar11 = puVar11 + 0xc;
      }
    }
    iVar8 = 0;
    for (; (iVar8 < (int)(uint)*puVar19 && ((uint)*puVar12 < (uVar14 & 0xffff)));
        puVar12 = puVar12 + 0xc) {
      FUN_80317888((int)puVar12,param_4,iVar4,iVar17,puVar18,iVar5,uVar15);
      iVar8 = iVar8 + 1;
    }
  }
  else {
    uVar9 = uVar15;
    if ((uVar15 & 1) == 0) {
      uVar7 = uVar16 & 0xffff;
      iVar8 = 0;
      iVar10 = *puVar19 - 1;
      iVar6 = iVar10 / 2;
      if ((uVar7 < *puVar12) || (uVar7 == *puVar12)) {
        iVar10 = 0;
      }
      else if (uVar7 <= puVar12[iVar10 * 0xc]) {
        uVar3 = puVar12[iVar6 * 0xc];
        while (iVar8 < iVar6) {
          if (uVar7 == uVar3) {
            iVar10 = iVar6;
          }
          else if (uVar3 < uVar7) {
            iVar8 = iVar6;
          }
          else {
            iVar10 = iVar6;
          }
          iVar6 = (iVar8 + iVar10) / 2;
          uVar3 = puVar12[iVar6 * 0xc];
        }
        iVar10 = iVar8;
      }
      puVar11 = puVar12 + iVar10 * 0xc;
      for (; iVar10 < (int)(uint)*puVar19; iVar10 = iVar10 + 1) {
        if ((uVar16 & 0xffff) <= (uint)*puVar11) {
          if ((uint)*puVar11 == *(ushort *)(iVar4 + 8) - 1) break;
          FUN_80317888((int)puVar11,param_4,iVar4,iVar17,puVar18,iVar5,uVar15);
        }
        puVar11 = puVar11 + 0xc;
      }
    }
    else {
      uVar7 = uVar16 & 0xffff;
      iVar8 = 0;
      iVar10 = *puVar19 - 1;
      iVar6 = iVar10 / 2;
      if (uVar7 < *puVar12) {
        iVar10 = 0;
      }
      else if ((uVar7 <= puVar12[iVar10 * 0xc]) && (uVar7 != puVar12[iVar10 * 0xc])) {
        uVar3 = puVar12[iVar6 * 0xc];
        while (iVar8 < iVar6) {
          if (uVar7 == uVar3) {
            iVar8 = iVar6;
          }
          else if (uVar3 < uVar7) {
            iVar8 = iVar6;
          }
          else {
            iVar10 = iVar6;
          }
          iVar6 = (iVar8 + iVar10) / 2;
          uVar3 = puVar12[iVar6 * 0xc];
        }
        iVar10 = iVar8;
      }
      puVar11 = puVar12 + iVar10 * 0xc;
      for (; -1 < iVar10; iVar10 = iVar10 + -1) {
        if ((uint)*puVar11 <= (uVar16 & 0xffff)) {
          if (*puVar11 == 0) break;
          FUN_80317888((int)puVar11,param_4,iVar4,iVar17,puVar18,iVar5,uVar15);
        }
        puVar11 = puVar11 + -0xc;
      }
    }
    while (uVar9 = uVar9 + 1, uVar9 < uVar13) {
      if ((uVar15 & 1) == 0) {
        iVar8 = 0;
        for (puVar11 = puVar12;
            (iVar8 < (int)(uint)*puVar19 && ((uint)*puVar11 != *(ushort *)(iVar4 + 8) - 1));
            puVar11 = puVar11 + 0xc) {
          FUN_80317888((int)puVar11,param_4,iVar4,iVar17,puVar18,iVar5,uVar15);
          iVar8 = iVar8 + 1;
        }
      }
      else {
        iVar8 = *puVar19 - 1;
        for (puVar11 = puVar12 + iVar8 * 0xc; (-1 < iVar8 && (*puVar11 != 0));
            puVar11 = puVar11 + -0xc) {
          FUN_80317888((int)puVar11,param_4,iVar4,iVar17,puVar18,iVar5,uVar15);
          iVar8 = iVar8 + -1;
        }
      }
    }
    if ((uVar13 & 1) == 0) {
      iVar8 = 0;
      for (; (iVar8 < (int)(uint)*puVar19 && ((uint)*puVar12 < (uVar14 & 0xffff)));
          puVar12 = puVar12 + 0xc) {
        FUN_80317888((int)puVar12,param_4,iVar4,iVar17,puVar18,iVar5,uVar15);
        iVar8 = iVar8 + 1;
      }
    }
    else {
      iVar8 = *puVar19 - 1;
      for (puVar12 = puVar12 + iVar8 * 0xc; (-1 < iVar8 && ((uVar14 & 0xffff) < (uint)*puVar12));
          puVar12 = puVar12 + -0xc) {
        FUN_80317888((int)puVar12,param_4,iVar4,iVar17,puVar18,iVar5,uVar15);
        iVar8 = iVar8 + -1;
      }
    }
  }
LAB_8031876c:
  FUN_80255a34();
  return;
}
