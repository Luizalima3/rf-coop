// ===== 8025640c FUN_8025640c =====

/* WARNING: Removing unreachable block (ram,0x802566f0) */
/* WARNING: Removing unreachable block (ram,0x802564d0) */
/* WARNING: Removing unreachable block (ram,0x80256870) */

void FUN_8025640c(void)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ushort uVar12;
  int iVar10;
  undefined4 *puVar11;
  int iVar13;
  int iVar14;
  undefined8 *puVar15;
  int iVar16;
  undefined8 *puVar17;
  int iVar18;
  undefined8 *puVar19;
  int iVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  
  uVar29 = FUN_80255a0c();
  iVar6 = (int)((ulonglong)uVar29 >> 0x20);
  uVar1 = *(ushort *)*(undefined4 *)uVar29;
  iVar13 = **(int **)(iVar6 + 0x284);
  uVar12 = uVar1 >> 1 & 1;
  uVar4 = uVar1 >> 6 & 0x1f;
  if (uVar12 == 0) {
    iVar8 = uVar4 << 3;
  }
  else {
    iVar8 = uVar4 << 4;
  }
  iVar8 = iVar13 - iVar8;
  if (uVar12 == 0) {
    iVar9 = -uVar4 + 0x20;
    iVar10 = 0;
    iVar14 = 0;
    if (iVar9 < 0x20) {
      if (8 < uVar4) {
        bVar3 = false;
        bVar2 = false;
        if ((iVar9 < 0x21) && (iVar9 < 0x7fffffff)) {
          bVar2 = true;
        }
        if ((bVar2) && (-uVar4 != 0x7fffffe0)) {
          bVar3 = true;
        }
        if (bVar3) {
          uVar4 = 0x1fU - iVar9 >> 3;
          puVar22 = (undefined8 *)(iVar6 + iVar9 * 0x10);
          if (iVar9 < 0x18) {
            do {
              iVar25 = iVar10 + 2;
              iVar20 = iVar10 + 3;
              *puVar22 = *(undefined8 *)(iVar8 + iVar14);
              iVar18 = iVar10 + 4;
              iVar16 = iVar10 + 5;
              iVar26 = iVar10 + 6;
              iVar7 = iVar10 + 7;
              puVar22[2] = *(undefined8 *)(iVar8 + (iVar10 + 1) * 8);
              iVar10 = iVar10 + 8;
              puVar22[4] = *(undefined8 *)(iVar8 + iVar25 * 8);
              iVar14 = iVar14 + 0x40;
              iVar9 = iVar9 + 8;
              puVar22[6] = *(undefined8 *)(iVar8 + iVar20 * 8);
              puVar22[8] = *(undefined8 *)(iVar8 + iVar18 * 8);
              puVar22[10] = *(undefined8 *)(iVar8 + iVar16 * 8);
              puVar22[0xc] = *(undefined8 *)(iVar8 + iVar26 * 8);
              puVar22[0xe] = *(undefined8 *)(iVar8 + iVar7 * 8);
              puVar22 = puVar22 + 0x10;
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
        }
      }
      iVar14 = 0x20 - iVar9;
      puVar15 = (undefined8 *)(iVar8 + iVar10 * 8);
      puVar22 = (undefined8 *)(iVar6 + iVar9 * 0x10);
      if (iVar9 < 0x20) {
        do {
          uVar28 = *puVar15;
          puVar15 = puVar15 + 1;
          *puVar22 = uVar28;
          puVar22 = puVar22 + 2;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
      }
    }
  }
  else {
    iVar9 = -uVar4 + 0x20;
    iVar10 = 0;
    iVar14 = 0;
    if (iVar9 < 0x20) {
      if (8 < uVar4) {
        bVar3 = false;
        bVar2 = false;
        if ((iVar9 < 0x21) && (iVar9 < 0x7fffffff)) {
          bVar2 = true;
        }
        if ((bVar2) && (-uVar4 != 0x7fffffe0)) {
          bVar3 = true;
        }
        if (bVar3) {
          uVar4 = 0x1fU - iVar9 >> 3;
          puVar22 = (undefined8 *)(iVar6 + iVar9 * 0x10);
          if (iVar9 < 0x18) {
            do {
              *(undefined4 *)(puVar22 + 1) = *(undefined4 *)(iVar8 + iVar14 + 8);
              *(undefined4 *)((int)puVar22 + 0xc) = *(undefined4 *)(iVar8 + iVar14 + 0xc);
              puVar21 = (undefined8 *)(iVar8 + (iVar10 + 1) * 0x10);
              iVar7 = (iVar10 + 7) * 0x10;
              puVar24 = (undefined8 *)(iVar8 + (iVar10 + 2) * 0x10);
              *puVar22 = *(undefined8 *)(iVar8 + iVar14);
              puVar23 = (undefined8 *)(iVar8 + (iVar10 + 3) * 0x10);
              puVar19 = (undefined8 *)(iVar8 + (iVar10 + 4) * 0x10);
              puVar17 = (undefined8 *)(iVar8 + (iVar10 + 5) * 0x10);
              puVar15 = (undefined8 *)(iVar8 + (iVar10 + 6) * 0x10);
              iVar26 = iVar8 + iVar7;
              iVar10 = iVar10 + 8;
              *(undefined4 *)(puVar22 + 3) = *(undefined4 *)(puVar21 + 1);
              iVar14 = iVar14 + 0x80;
              iVar9 = iVar9 + 8;
              *(undefined4 *)((int)puVar22 + 0x1c) = *(undefined4 *)((int)puVar21 + 0xc);
              puVar22[2] = *puVar21;
              *(undefined4 *)(puVar22 + 5) = *(undefined4 *)(puVar24 + 1);
              *(undefined4 *)((int)puVar22 + 0x2c) = *(undefined4 *)((int)puVar24 + 0xc);
              puVar22[4] = *puVar24;
              *(undefined4 *)(puVar22 + 7) = *(undefined4 *)(puVar23 + 1);
              *(undefined4 *)((int)puVar22 + 0x3c) = *(undefined4 *)((int)puVar23 + 0xc);
              puVar22[6] = *puVar23;
              *(undefined4 *)(puVar22 + 9) = *(undefined4 *)(puVar19 + 1);
              *(undefined4 *)((int)puVar22 + 0x4c) = *(undefined4 *)((int)puVar19 + 0xc);
              puVar22[8] = *puVar19;
              *(undefined4 *)(puVar22 + 0xb) = *(undefined4 *)(puVar17 + 1);
              *(undefined4 *)((int)puVar22 + 0x5c) = *(undefined4 *)((int)puVar17 + 0xc);
              puVar22[10] = *puVar17;
              *(undefined4 *)(puVar22 + 0xd) = *(undefined4 *)(puVar15 + 1);
              *(undefined4 *)((int)puVar22 + 0x6c) = *(undefined4 *)((int)puVar15 + 0xc);
              puVar22[0xc] = *puVar15;
              *(undefined4 *)(puVar22 + 0xf) = *(undefined4 *)(iVar26 + 8);
              *(undefined4 *)((int)puVar22 + 0x7c) = *(undefined4 *)(iVar26 + 0xc);
              puVar22[0xe] = *(undefined8 *)(iVar8 + iVar7);
              puVar22 = puVar22 + 0x10;
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
        }
      }
      iVar14 = 0x20 - iVar9;
      puVar15 = (undefined8 *)(iVar8 + iVar10 * 0x10);
      puVar22 = (undefined8 *)(iVar6 + iVar9 * 0x10);
      if (iVar9 < 0x20) {
        do {
          *(undefined4 *)(puVar22 + 1) = *(undefined4 *)(puVar15 + 1);
          *(undefined4 *)((int)puVar22 + 0xc) = *(undefined4 *)((int)puVar15 + 0xc);
          uVar28 = *puVar15;
          puVar15 = puVar15 + 2;
          *puVar22 = uVar28;
          puVar22 = puVar22 + 2;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
      }
    }
  }
  iVar10 = 0;
  iVar14 = 0;
  uVar4 = (int)(uint)*(ushort *)*(undefined4 *)uVar29 >> 0xb;
  iVar9 = -uVar4 + 0x20;
  iVar8 = iVar8 + uVar4 * -4;
  if (iVar9 < 0x20) {
    if (8 < uVar4) {
      bVar3 = false;
      bVar2 = false;
      if ((iVar9 < 0x21) && (iVar9 < 0x7fffffff)) {
        bVar2 = true;
      }
      if ((bVar2) && (-uVar4 != 0x7fffffe0)) {
        bVar3 = true;
      }
      if (bVar3) {
        uVar4 = 0x1fU - iVar9 >> 3;
        iVar7 = iVar6 + iVar9 * 4;
        if (iVar9 < 0x18) {
          do {
            iVar25 = iVar10 + 2;
            iVar27 = iVar10 + 3;
            *(undefined4 *)(iVar7 + 0x200) = *(undefined4 *)(iVar8 + iVar14);
            iVar20 = iVar10 + 4;
            iVar18 = iVar10 + 5;
            iVar16 = iVar10 + 6;
            iVar26 = iVar10 + 7;
            *(undefined4 *)(iVar7 + 0x204) = *(undefined4 *)(iVar8 + (iVar10 + 1) * 4);
            iVar10 = iVar10 + 8;
            *(undefined4 *)(iVar7 + 0x208) = *(undefined4 *)(iVar8 + iVar25 * 4);
            iVar14 = iVar14 + 0x20;
            iVar9 = iVar9 + 8;
            *(undefined4 *)(iVar7 + 0x20c) = *(undefined4 *)(iVar8 + iVar27 * 4);
            *(undefined4 *)(iVar7 + 0x210) = *(undefined4 *)(iVar8 + iVar20 * 4);
            *(undefined4 *)(iVar7 + 0x214) = *(undefined4 *)(iVar8 + iVar18 * 4);
            *(undefined4 *)(iVar7 + 0x218) = *(undefined4 *)(iVar8 + iVar16 * 4);
            *(undefined4 *)(iVar7 + 0x21c) = *(undefined4 *)(iVar8 + iVar26 * 4);
            iVar7 = iVar7 + 0x20;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
      }
    }
    iVar14 = 0x20 - iVar9;
    puVar11 = (undefined4 *)(iVar8 + iVar10 * 4);
    iVar8 = iVar6 + iVar9 * 4;
    if (iVar9 < 0x20) {
      do {
        uVar5 = *puVar11;
        puVar11 = puVar11 + 1;
        *(undefined4 *)(iVar8 + 0x200) = uVar5;
        iVar8 = iVar8 + 4;
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
    }
  }
  *(int *)(iVar6 + 0x284) = iVar13;
  FUN_80255a58();
  return;
}
