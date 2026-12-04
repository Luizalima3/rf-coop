// ===== 802be858 FUN_802be858 =====

void FUN_802be858(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  undefined2 uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined2 *puVar20;
  undefined2 *puVar21;
  undefined8 uVar22;
  
  uVar22 = FUN_802559f0();
  puVar20 = (undefined2 *)((ulonglong)uVar22 >> 0x20);
  piVar6 = (int *)uVar22;
  if ((puVar20 != (undefined2 *)0x0) && (piVar6 != (int *)0x0)) {
    iVar7 = *piVar6;
    pbVar8 = (byte *)(piVar6 + 0x14);
    if (param_3 == 1) {
      iVar12 = 1;
      puVar21 = puVar20 + piVar6[1];
    }
    else {
      puVar21 = puVar20 + 1;
      iVar12 = 2;
    }
    if (iVar7 == 0) {
      uVar2 = *pbVar8 >> 4 & 7;
      uVar11 = *pbVar8 & 0xf;
      pbVar8 = (byte *)((int)piVar6 + 0x51);
      uVar10 = 2;
      uVar4 = (int)*(short *)(piVar6 + 0x12);
      uVar9 = (int)*(short *)((int)piVar6 + 0x4a);
      for (uVar14 = 0; uVar5 = uVar4, uVar14 < (uint)piVar6[1]; uVar14 = uVar14 + 1) {
        if ((uVar10 & 0xf) == 0) {
          bVar1 = *pbVar8;
          pbVar8 = pbVar8 + 1;
          uVar10 = uVar10 + 2;
          uVar2 = bVar1 >> 4 & 7;
          uVar11 = bVar1 & 0xf;
        }
        if ((uVar10 & 1) == 0) {
          uVar4 = (uint)*pbVar8 << 0x18;
        }
        else {
          bVar1 = *pbVar8;
          pbVar8 = pbVar8 + 1;
          uVar4 = (uint)bVar1 << 0x1c | (uint)(bVar1 >> 4);
        }
        uVar3 = ((int)uVar4 >> 0x1c) << uVar11;
        uVar19 = (int)(short)uVar9 * (int)*(short *)((int)piVar6 + uVar2 * 4 + 10);
        uVar4 = uVar3 * 0x800;
        uVar10 = uVar10 + 1;
        uVar18 = (int)(short)uVar5 * (int)*(short *)(piVar6 + uVar2 + 2);
        uVar15 = uVar19 + uVar18 + uVar4;
        uVar9 = uVar15 * 0x20;
        uVar17 = uVar9 + 0x8000;
        uVar4 = (uVar15 >> 0x1b |
                (((int)uVar19 >> 0x1f) + ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar19,uVar18) +
                ((int)(uVar4 | uVar3 >> 0x15) >> 0x1f) + (uint)CARRY4(uVar19 + uVar18,uVar4)) * 0x20
                ) + (uint)(0xffff7fff < uVar9);
        if (0x80000000 < (uint)(0x7fffffff < uVar17) + (uVar4 ^ 0x80000000)) {
          uVar17 = 0x7fffffff;
          uVar4 = 0;
        }
        if ((uVar4 ^ 0x80000000) < (uVar17 < 0x80000000) + 0x7fffffff) {
          uVar17 = 0x80000000;
        }
        uVar16 = (undefined2)(uVar17 >> 0x10);
        *puVar21 = uVar16;
        puVar21 = puVar21 + iVar12;
        *puVar20 = uVar16;
        puVar20 = puVar20 + iVar12;
        uVar4 = uVar17 >> 0x10;
        uVar9 = uVar5;
      }
    }
    else {
      uVar11 = *pbVar8 >> 4 & 7;
      uVar14 = *pbVar8 & 0xf;
      pbVar13 = (byte *)((int)piVar6 + 0x51);
      uVar10 = 2;
      uVar4 = (int)*(short *)(piVar6 + 0x12);
      uVar9 = (int)*(short *)((int)piVar6 + 0x4a);
      for (uVar2 = 0; uVar5 = uVar4, uVar2 < (uint)piVar6[1]; uVar2 = uVar2 + 1) {
        if ((uVar10 & 0xf) == 0) {
          bVar1 = *pbVar13;
          pbVar13 = pbVar13 + 1;
          uVar10 = uVar10 + 2;
          uVar11 = bVar1 >> 4 & 7;
          uVar14 = bVar1 & 0xf;
        }
        if ((uVar10 & 1) == 0) {
          uVar4 = (uint)*pbVar13 << 0x18;
        }
        else {
          bVar1 = *pbVar13;
          pbVar13 = pbVar13 + 1;
          uVar4 = (uint)bVar1 << 0x1c | (uint)(bVar1 >> 4);
        }
        uVar3 = ((int)uVar4 >> 0x1c) << uVar14;
        uVar17 = (int)(short)uVar9 * (int)*(short *)((int)piVar6 + uVar11 * 4 + 10);
        uVar4 = uVar3 * 0x800;
        uVar10 = uVar10 + 1;
        uVar19 = (int)(short)uVar5 * (int)*(short *)(piVar6 + uVar11 + 2);
        uVar18 = uVar17 + uVar19 + uVar4;
        uVar9 = uVar18 * 0x20;
        uVar15 = uVar9 + 0x8000;
        uVar4 = (uVar18 >> 0x1b |
                (((int)uVar17 >> 0x1f) + ((int)uVar19 >> 0x1f) + (uint)CARRY4(uVar17,uVar19) +
                ((int)(uVar4 | uVar3 >> 0x15) >> 0x1f) + (uint)CARRY4(uVar17 + uVar19,uVar4)) * 0x20
                ) + (uint)(0xffff7fff < uVar9);
        if (0x80000000 < (uint)(0x7fffffff < uVar15) + (uVar4 ^ 0x80000000)) {
          uVar15 = 0x7fffffff;
          uVar4 = 0;
        }
        if ((uVar4 ^ 0x80000000) < (uVar15 < 0x80000000) + 0x7fffffff) {
          uVar15 = 0x80000000;
        }
        *puVar21 = (short)(uVar15 >> 0x10);
        puVar21 = puVar21 + iVar12;
        uVar4 = uVar15 >> 0x10;
        uVar9 = uVar5;
      }
      bVar1 = pbVar8[iVar7];
      uVar11 = bVar1 >> 4 & 7;
      uVar14 = bVar1 & 0xf;
      pbVar8 = pbVar8 + iVar7 + 1;
      uVar10 = 2;
      uVar4 = (int)*(short *)(piVar6 + 0x13);
      uVar9 = (int)*(short *)((int)piVar6 + 0x4e);
      for (uVar2 = 0; uVar5 = uVar4, uVar2 < (uint)piVar6[1]; uVar2 = uVar2 + 1) {
        if ((uVar10 & 0xf) == 0) {
          bVar1 = *pbVar8;
          pbVar8 = pbVar8 + 1;
          uVar10 = uVar10 + 2;
          uVar11 = bVar1 >> 4 & 7;
          uVar14 = bVar1 & 0xf;
        }
        if ((uVar10 & 1) == 0) {
          uVar4 = (uint)*pbVar8 << 0x18;
        }
        else {
          bVar1 = *pbVar8;
          pbVar8 = pbVar8 + 1;
          uVar4 = (uint)bVar1 << 0x1c | (uint)(bVar1 >> 4);
        }
        uVar3 = ((int)uVar4 >> 0x1c) << uVar14;
        uVar19 = (int)(short)uVar9 * (int)*(short *)((int)piVar6 + uVar11 * 4 + 0x2a);
        uVar10 = uVar10 + 1;
        uVar4 = uVar3 * 0x800;
        uVar15 = (int)(short)uVar5 * (int)*(short *)(piVar6 + uVar11 + 10);
        uVar17 = uVar19 + uVar15 + uVar4;
        uVar9 = uVar17 * 0x20;
        uVar18 = uVar9 + 0x8000;
        uVar4 = (uVar17 >> 0x1b |
                (((int)uVar19 >> 0x1f) + ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar19,uVar15) +
                ((int)(uVar4 | uVar3 >> 0x15) >> 0x1f) + (uint)CARRY4(uVar19 + uVar15,uVar4)) * 0x20
                ) + (uint)(0xffff7fff < uVar9);
        if (0x80000000 < (uint)(0x7fffffff < uVar18) + (uVar4 ^ 0x80000000)) {
          uVar18 = 0x7fffffff;
          uVar4 = 0;
        }
        if ((uVar4 ^ 0x80000000) < (uVar18 < 0x80000000) + 0x7fffffff) {
          uVar18 = 0x80000000;
        }
        *puVar20 = (short)(uVar18 >> 0x10);
        puVar20 = puVar20 + iVar12;
        uVar4 = uVar18 >> 0x10;
        uVar9 = uVar5;
      }
    }
  }
  FUN_80255a3c();
  return;
}
