// ===== 8022b2dc FUN_8022b2dc =====

void FUN_8022b2dc(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  undefined8 uVar16;
  
  uVar16 = FUN_80255a04();
  pcVar5 = (char *)((ulonglong)uVar16 >> 0x20);
  if ((int)uVar16 == 1) {
    iVar15 = 0x1aff00;
    iVar14 = 0x4d000;
    pcVar13 = pcVar5;
    while (0 < iVar14) {
      iVar12 = 0x100;
      if (iVar14 < 0x101) {
        iVar12 = iVar14;
      }
      iVar14 = iVar14 - iVar12;
      do {
        uVar6 = FUN_8022e868((uint)pcVar13,iVar12,iVar15);
      } while (uVar6 == 0);
      iVar15 = iVar15 + iVar12;
      pcVar13 = pcVar13 + iVar12;
    }
  }
  else {
    iVar15 = 0x1fcf00;
    iVar14 = 0x3000;
    pcVar13 = pcVar5;
    while (0 < iVar14) {
      iVar12 = 0x100;
      if (iVar14 < 0x101) {
        iVar12 = iVar14;
      }
      iVar14 = iVar14 - iVar12;
      do {
        uVar6 = FUN_8022e868((uint)pcVar13,iVar12,iVar15);
      } while (uVar6 == 0);
      iVar15 = iVar15 + iVar12;
      pcVar13 = pcVar13 + iVar12;
    }
  }
  if (((*pcVar5 == 'Y') && (pcVar5[1] == 'a')) && (pcVar5[2] == 'y')) {
    iVar14 = *(int *)(pcVar5 + 4);
  }
  else {
    iVar14 = 0;
  }
  if ((iVar14 != 0) &&
     (FUN_8022b064(), uVar4 = DAT_80576b3e, uVar3 = DAT_80576b3c, uVar2 = DAT_80576b3a,
     uVar1 = DAT_80576b38, (int)uVar16 == 1)) {
    uVar6 = FUN_8022af30(1,0x54);
    uVar10 = (uint)*(ushort *)(param_3 + 0x1a);
    iVar14 = uVar10 * *(ushort *)(param_3 + 0x1c);
    iVar11 = (int)uVar6 / iVar14;
    iVar14 = uVar6 - iVar11 * iVar14;
    iVar15 = iVar14 / (int)uVar10;
    iVar8 = iVar15 * (uint)*(ushort *)(param_3 + 0x12);
    uVar9 = iVar8 + 4;
    uVar6 = (iVar14 - iVar15 * uVar10) * (uint)*(ushort *)(param_3 + 0x10);
    uVar10 = iVar8 + 5;
    iVar15 = (int)uVar9 >> 0x1f;
    iVar12 = (int)uVar6 >> 0x1f;
    iVar7 = param_3 + *(int *)(param_3 + 0x24) + ((uint)(iVar11 * *(int *)(param_3 + 0x14)) >> 1);
    iVar14 = (((int)uVar6 >> 3) + (uint)((int)uVar6 < 0 && (uVar6 & 7) != 0)) * 0x10;
    uVar6 = (iVar12 * 8 | uVar6 * 0x20000000 + iVar12 >> 0x1d) - iVar12;
    iVar12 = (int)uVar10 >> 0x1f;
    iVar11 = ((int)uVar6 >> 2) + (uint)((int)uVar6 < 0 && (uVar6 & 3) != 0);
    uVar6 = iVar8 + 6;
    *(undefined2 *)
     (iVar7 + ((int)((*(ushort *)(param_3 + 0x1e) & 0x3ffffff8) * 4) >> 1) *
              (((int)uVar9 >> 3) + (uint)((int)uVar9 < 0 && (uVar9 & 7) != 0)) + iVar14 +
      ((iVar15 * 8 | uVar9 * 0x20000000 + iVar15 >> 0x1d) - iVar15) * 2 + iVar11) = uVar1;
    iVar15 = (int)uVar6 >> 0x1f;
    *(undefined2 *)
     (iVar7 + ((int)((*(ushort *)(param_3 + 0x1e) & 0x3ffffff8) * 4) >> 1) *
              (((int)uVar10 >> 3) + (uint)((int)uVar10 < 0 && (uVar10 & 7) != 0)) + iVar14 +
      ((iVar12 * 8 | uVar10 * 0x20000000 + iVar12 >> 0x1d) - iVar12) * 2 + iVar11) = uVar2;
    *(undefined2 *)
     (iVar7 + ((int)((*(ushort *)(param_3 + 0x1e) & 0x3ffffff8) * 4) >> 1) *
              (((int)uVar6 >> 3) + (uint)((int)uVar6 < 0 && (uVar6 & 7) != 0)) + iVar14 +
      ((iVar15 * 8 | uVar6 * 0x20000000 + iVar15 >> 0x1d) - iVar15) * 2 + iVar11) = uVar3;
    uVar6 = iVar8 + 7;
    iVar15 = (int)uVar6 >> 0x1f;
    *(undefined2 *)
     (iVar7 + ((int)((*(ushort *)(param_3 + 0x1e) & 0x3ffffff8) * 4) >> 1) *
              (((int)uVar6 >> 3) + (uint)((int)uVar6 < 0 && (uVar6 & 7) != 0)) + iVar14 +
      ((iVar15 * 8 | uVar6 * 0x20000000 + iVar15 >> 0x1d) - iVar15) * 2 + iVar11) = uVar4;
  }
  FUN_80255a50();
  return;
}
