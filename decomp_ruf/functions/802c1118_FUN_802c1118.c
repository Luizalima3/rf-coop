// ===== 802c1118 FUN_802c1118 =====

void FUN_802c1118(void)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  short *psVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined1 auStack_88 [24];
  short local_70 [56];
  
  FUN_80255a08();
  if (DAT_80547470 != 0) {
    iVar10 = 0;
    iVar11 = DAT_80547470;
    do {
      if ((*(int *)(iVar11 + 0x50) != 0) && (iVar4 = FUN_8027b068(iVar10), iVar4 != 0)) {
        FUN_8022c2b0();
        iVar4 = FUN_8027c884(iVar10);
        if (iVar4 == 0) {
          cVar6 = *(char *)(iVar11 + 0x5e) + '\x01';
          *(char *)(iVar11 + 0x5e) = cVar6;
          if ('<' < cVar6) {
            *(undefined4 *)(iVar11 + 0x50) = 0;
          }
        }
        else {
          psVar9 = local_70;
          uVar5 = *(uint *)(iVar11 + 0x54) >> 1;
          psVar8 = *(short **)(iVar11 + 0x50);
          iVar4 = (int)*(char *)(iVar11 + 0x5d);
          uVar7 = 0x28;
          if (uVar5 < 0x29) {
            uVar7 = uVar5;
          }
          if (uVar7 != 0) {
            uVar12 = uVar7 >> 2;
            if (uVar12 != 0) {
              do {
                iVar3 = (*psVar8 * iVar4) / 10 + (*psVar8 * iVar4 >> 0x1f);
                *psVar9 = (short)iVar3 - (short)(iVar3 >> 0x1f);
                iVar3 = (psVar8[1] * iVar4) / 10 + (psVar8[1] * iVar4 >> 0x1f);
                psVar9[1] = (short)iVar3 - (short)(iVar3 >> 0x1f);
                iVar3 = (psVar8[2] * iVar4) / 10 + (psVar8[2] * iVar4 >> 0x1f);
                psVar9[2] = (short)iVar3 - (short)(iVar3 >> 0x1f);
                psVar1 = psVar8 + 3;
                psVar8 = psVar8 + 4;
                iVar3 = (*psVar1 * iVar4) / 10 + (*psVar1 * iVar4 >> 0x1f);
                psVar9[3] = (short)iVar3 - (short)(iVar3 >> 0x1f);
                psVar9 = psVar9 + 4;
                uVar12 = uVar12 - 1;
              } while (uVar12 != 0);
              uVar7 = uVar7 & 3;
              if (uVar7 == 0) goto LAB_802c1270;
            }
            do {
              sVar2 = *psVar8;
              psVar8 = psVar8 + 1;
              iVar3 = (sVar2 * iVar4) / 10 + (sVar2 * iVar4 >> 0x1f);
              *psVar9 = (short)iVar3 - (short)(iVar3 >> 0x1f);
              psVar9 = psVar9 + 1;
              uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
          }
LAB_802c1270:
          if ((uVar5 < 0x29) && (uVar5 = 0x28 - uVar5, uVar5 != 0)) {
            uVar7 = uVar5 >> 3;
            if (uVar7 != 0) {
              do {
                *psVar9 = 0;
                psVar9[1] = 0;
                psVar9[2] = 0;
                psVar9[3] = 0;
                psVar9[4] = 0;
                psVar9[5] = 0;
                psVar9[6] = 0;
                psVar9[7] = 0;
                psVar9 = psVar9 + 8;
                uVar7 = uVar7 - 1;
              } while (uVar7 != 0);
              uVar5 = uVar5 & 7;
              if (uVar5 == 0) goto LAB_802c12d0;
            }
            do {
              *psVar9 = 0;
              psVar9 = psVar9 + 1;
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
          }
LAB_802c12d0:
          uVar5 = countLeadingZeros((uint)*(byte *)(iVar11 + 0x5c));
          FUN_8027569c(iVar11 + 0x30,uVar5 >> 5,local_70,0x28,(int)auStack_88);
          FUN_8027c908(iVar10,auStack_88,0x14);
          *(undefined1 *)(iVar11 + 0x5c) = 0;
          *(undefined1 *)(iVar11 + 0x5e) = 0;
          *(int *)(iVar11 + 0x50) = *(int *)(iVar11 + 0x50) + 0x50;
          iVar4 = *(int *)(iVar11 + 0x54) + -0x50;
          *(int *)(iVar11 + 0x54) = iVar4;
          if (iVar4 < 1) {
            *(undefined4 *)(iVar11 + 0x58) = 0xffffffff;
            *(undefined4 *)(iVar11 + 0x50) = 0;
          }
        }
        FUN_8022c2d8();
      }
      iVar10 = iVar10 + 1;
      iVar11 = iVar11 + 0x68;
    } while (iVar10 < 4);
  }
  FUN_80255a54();
  return;
}
