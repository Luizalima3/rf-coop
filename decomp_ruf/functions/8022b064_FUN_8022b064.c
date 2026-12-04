// ===== 8022b064 FUN_8022b064 =====

void FUN_8022b064(void)

{
  byte bVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint in_r12;
  int iVar13;
  int iVar14;
  undefined1 *puVar15;
  byte *pbVar16;
  uint *puVar17;
  uint uVar18;
  undefined8 uVar19;
  
  uVar19 = FUN_80255a08();
  iVar5 = (int)((ulonglong)uVar19 >> 0x20);
  iVar6 = (int)uVar19;
  puVar17 = (uint *)(iVar5 + 0x10);
  iVar4 = *(int *)(iVar5 + 4);
  iVar8 = 0;
  pbVar16 = (byte *)(iVar5 + *(int *)(iVar5 + 0xc));
  iVar9 = *(int *)(iVar5 + 8);
  iVar12 = 0;
  do {
    if (iVar12 == 0) {
      in_r12 = *puVar17;
      iVar12 = 0x20;
      puVar17 = puVar17 + 1;
    }
    if ((in_r12 & 0x80000000) == 0) {
      pbVar2 = (byte *)(iVar5 + iVar9);
      bVar1 = *(byte *)(iVar5 + iVar9 + 1);
      iVar9 = iVar9 + 2;
      iVar10 = (int)(uint)CONCAT11(*pbVar2,bVar1) >> 0xc;
      iVar7 = iVar8 - ((*pbVar2 & 0xf) << 8 | (uint)bVar1);
      if (iVar10 == 0) {
        bVar1 = *pbVar16;
        pbVar16 = pbVar16 + 1;
        uVar11 = bVar1 + 0x12;
      }
      else {
        uVar11 = iVar10 + 2;
      }
      iVar10 = 0;
      if (uVar11 != 0) {
        if ((8 < uVar11) && (uVar11 < 0x7fffffff)) {
          puVar15 = (undefined1 *)(iVar6 + iVar8);
          uVar18 = uVar11 - 1 >> 3;
          if (0 < (int)(uVar11 - 8)) {
            do {
              iVar13 = iVar6 + iVar7;
              iVar14 = iVar8 + iVar6;
              iVar8 = iVar8 + 8;
              iVar10 = iVar10 + 8;
              *puVar15 = *(undefined1 *)(iVar13 + -1);
              puVar15 = puVar15 + 8;
              puVar3 = (undefined1 *)(iVar6 + iVar7);
              iVar7 = iVar7 + 8;
              *(undefined1 *)(iVar14 + 1) = *puVar3;
              *(undefined1 *)(iVar14 + 2) = *(undefined1 *)(iVar13 + 1);
              *(undefined1 *)(iVar14 + 3) = *(undefined1 *)(iVar13 + 2);
              *(undefined1 *)(iVar14 + 4) = *(undefined1 *)(iVar13 + 3);
              *(undefined1 *)(iVar14 + 5) = *(undefined1 *)(iVar13 + 4);
              *(undefined1 *)(iVar14 + 6) = *(undefined1 *)(iVar13 + 5);
              *(undefined1 *)(iVar14 + 7) = *(undefined1 *)(iVar13 + 6);
              uVar18 = uVar18 - 1;
            } while (uVar18 != 0);
          }
        }
        iVar13 = uVar11 - iVar10;
        puVar15 = (undefined1 *)(iVar6 + iVar8);
        if (iVar10 < (int)uVar11) {
          do {
            iVar10 = iVar6 + iVar7;
            iVar8 = iVar8 + 1;
            iVar7 = iVar7 + 1;
            *puVar15 = *(undefined1 *)(iVar10 + -1);
            puVar15 = puVar15 + 1;
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
        }
      }
    }
    else {
      bVar1 = *pbVar16;
      pbVar16 = pbVar16 + 1;
      *(byte *)(iVar6 + iVar8) = bVar1;
      iVar8 = iVar8 + 1;
    }
    in_r12 = in_r12 << 1;
    iVar12 = iVar12 + -1;
  } while (iVar8 < iVar4);
  FUN_80255a54();
  return;
}
