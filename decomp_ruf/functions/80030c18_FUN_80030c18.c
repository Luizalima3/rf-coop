// ===== 80030c18 FUN_80030c18 =====

void FUN_80030c18(uint *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  for (uVar12 = 1; (int)uVar12 < (int)(*param_1 / 9); uVar12 = uVar12 * 3 + 1) {
  }
  do {
    if ((int)uVar12 < 1) {
      return;
    }
    uVar11 = param_1[1];
    for (uVar10 = uVar12; uVar10 < *param_1; uVar10 = uVar10 + 1) {
      uVar5 = uVar10;
      while ((int)uVar12 <= (int)uVar5) {
        iVar3 = uVar5 * 4;
        iVar4 = (uVar5 - uVar12) * 4;
        pcVar9 = *(char **)(*(int *)(uVar11 + iVar3) + 0x3c);
        pcVar6 = *(char **)(*(int *)(uVar11 + iVar4) + 0x3c);
        bVar1 = pcVar9[99];
        bVar2 = pcVar6[99];
        if (bVar1 < bVar2) {
          iVar7 = 1;
        }
        else if (bVar2 < bVar1) {
          iVar7 = -1;
        }
        else {
          iVar7 = FUN_8025ecd8(pcVar6,pcVar9);
        }
        if (iVar7 < 1) break;
        uVar8 = *(undefined4 *)(uVar11 + iVar4);
        *(undefined4 *)(uVar11 + iVar4) = *(undefined4 *)(uVar11 + iVar3);
        *(undefined4 *)(uVar11 + iVar3) = uVar8;
        uVar5 = uVar5 - uVar12;
      }
    }
    uVar12 = (int)uVar12 / 3;
  } while( true );
}
