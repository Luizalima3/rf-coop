// ===== 80257c90 FUN_80257c90 =====

void FUN_80257c90(undefined1 *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte bVar15;
  byte bVar16;
  char cVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  byte *pbVar26;
  int iVar27;
  uint uVar28;
  byte abStack_58 [76];
  
  uVar22 = 0;
  iVar23 = (uint)*(byte *)(param_2 + 4) + (uint)*(byte *)(param_3 + 4);
  pbVar20 = abStack_58 + iVar23;
  *param_1 = 0;
  pbVar19 = pbVar20;
  while (iVar24 = iVar23 + -1, 0 < iVar24) {
    iVar27 = *(byte *)(param_3 + 4) - 1;
    iVar25 = (iVar24 - iVar27) + -1;
    if (iVar25 < 0) {
      iVar25 = 0;
      iVar27 = iVar23 + -2;
    }
    uVar21 = (uint)*(byte *)(param_2 + 4) - iVar25;
    pbVar18 = (byte *)(param_3 + iVar27 + 5);
    pbVar26 = (byte *)(param_2 + iVar25 + 5);
    uVar28 = iVar27 + 1U;
    if ((int)uVar21 < (int)(iVar27 + 1U)) {
      uVar28 = uVar21;
    }
    if (0 < (int)uVar28) {
      uVar21 = uVar28 >> 3;
      if (uVar21 != 0) {
        do {
          bVar15 = *pbVar26;
          bVar16 = *pbVar18;
          pbVar1 = pbVar26 + 1;
          pbVar2 = pbVar18 + -1;
          pbVar3 = pbVar26 + 2;
          pbVar4 = pbVar18 + -2;
          pbVar5 = pbVar26 + 3;
          pbVar6 = pbVar18 + -3;
          pbVar7 = pbVar26 + 4;
          pbVar8 = pbVar18 + -4;
          pbVar9 = pbVar26 + 5;
          pbVar10 = pbVar18 + -5;
          pbVar11 = pbVar26 + 6;
          pbVar12 = pbVar18 + -6;
          pbVar13 = pbVar26 + 7;
          pbVar14 = pbVar18 + -7;
          pbVar26 = pbVar26 + 8;
          pbVar18 = pbVar18 + -8;
          uVar22 = uVar22 + (uint)bVar15 * (uint)bVar16 + (uint)*pbVar1 * (uint)*pbVar2 +
                   (uint)*pbVar3 * (uint)*pbVar4 + (uint)*pbVar5 * (uint)*pbVar6 +
                   (uint)*pbVar7 * (uint)*pbVar8 + (uint)*pbVar9 * (uint)*pbVar10 +
                   (uint)*pbVar11 * (uint)*pbVar12 + (uint)*pbVar13 * (uint)*pbVar14;
          uVar21 = uVar21 - 1;
        } while (uVar21 != 0);
        uVar28 = uVar28 & 7;
        if (uVar28 == 0) goto LAB_80257de0;
      }
      do {
        bVar15 = *pbVar26;
        pbVar26 = pbVar26 + 1;
        bVar16 = *pbVar18;
        pbVar18 = pbVar18 + -1;
        uVar22 = uVar22 + (uint)bVar15 * (uint)bVar16;
        uVar28 = uVar28 - 1;
      } while (uVar28 != 0);
    }
LAB_80257de0:
    uVar28 = uVar22 / 10;
    cVar17 = (char)uVar22;
    uVar22 = uVar22 / 10;
    pbVar19 = pbVar19 + -1;
    *pbVar19 = cVar17 + (char)uVar28 * -10;
    iVar23 = iVar24;
  }
  *(short *)(param_1 + 2) = *(short *)(param_2 + 2) + *(short *)(param_3 + 2);
  if (uVar22 != 0) {
    pbVar19 = pbVar19 + -1;
    *pbVar19 = (byte)uVar22;
    *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
  }
  iVar23 = 0;
  for (; (iVar23 < 0x24 && (pbVar19 < pbVar20)); pbVar19 = pbVar19 + 1) {
    param_1[iVar23 + 5] = *pbVar19;
    iVar23 = iVar23 + 1;
  }
  param_1[4] = (char)iVar23;
  if ((pbVar19 < pbVar20) && (4 < *pbVar19)) {
    if (*pbVar19 == 5) {
      pbVar18 = pbVar19 + 1;
      iVar23 = (int)pbVar20 - (int)pbVar18;
      if (pbVar18 < pbVar20) {
        do {
          if (*pbVar18 != 0) goto LAB_80257eac;
          pbVar18 = pbVar18 + 1;
          iVar23 = iVar23 + -1;
        } while (iVar23 != 0);
      }
      if ((pbVar19[-1] & 1) == 0) {
        return;
      }
    }
LAB_80257eac:
    pbVar19 = param_1 + 5 + (byte)param_1[4];
    while( true ) {
      pbVar19 = pbVar19 + -1;
      if (*pbVar19 < 9) break;
      if (pbVar19 == param_1 + 5) {
        *pbVar19 = 1;
        *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
        return;
      }
      *pbVar19 = 0;
    }
    *pbVar19 = *pbVar19 + 1;
  }
  return;
}
