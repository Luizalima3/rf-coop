// ===== 80273ce8 FUN_80273ce8 =====

void FUN_80273ce8(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  uint uVar8;
  ushort *puVar9;
  undefined **ppuVar10;
  uint uVar11;
  ushort *puVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined1 auStack_58 [28];
  int local_3c;
  
  uVar15 = FUN_802559f4();
  iVar1 = (int)((ulonglong)uVar15 >> 0x20);
  uVar4 = (uint)uVar15;
  ppuVar10 = &PTR_s_IPL_CB_8038f7f8;
  if ((0xb < uVar4) && (uVar4 < 0x4001)) {
    DAT_80571abc = 0x24;
    uVar14 = (iVar1 + uVar4) - 4;
    iVar2 = FUN_802592d8(iVar1,-0x7fa8f288,4);
    if ((iVar2 == 0) && (iVar2 = FUN_802592d8(uVar14,-0x7fa8f280,4), iVar2 == 0)) {
      if (uVar4 < 0x4000) {
        FUN_8000443c(uVar14,0,0x4000 - uVar4);
        uVar14 = uVar14 + (0x4000 - uVar4);
        FUN_80004338(uVar14,0x80570d80,4);
      }
      if (iVar1 + 6U <= uVar14) {
        uVar13 = (uint)*(ushort *)(iVar1 + 4);
        puVar12 = (ushort *)(iVar1 + 6);
        uVar11 = (int)puVar12 + ((uVar13 * 2 + 2) - iVar1);
        puVar9 = puVar12;
        for (uVar8 = 0; uVar8 < uVar13; uVar8 = uVar8 + 1) {
          if ((((uVar4 < uVar11) || (uVar4 < (uint)((int)puVar9 - iVar1))) || (uVar11 != *puVar9))
             || (uVar3 = FUN_80273f34((byte *)(iVar1 + uVar11),(uint)auStack_58), uVar3 == 0))
          goto LAB_80273f1c;
          puVar9 = puVar9 + 1;
          uVar11 = uVar11 + local_3c;
        }
        if ((uVar11 <= uVar4) && (uVar11 == puVar12[uVar8])) {
          uVar4 = uVar14 - 0x46;
          if (iVar1 + uVar11 <= uVar4) {
            FUN_8000443c(uVar4,0,uVar14 - uVar4);
            iVar2 = DAT_80571abc * 2;
            for (; (ppuVar10 < &PTR_s_IPL_CB_8038f7f8 + iVar2 &&
                   (puVar7 = *ppuVar10, puVar7 != (undefined *)0x0)); ppuVar10 = ppuVar10 + 2) {
              iVar5 = FUN_802550d4((int)puVar7);
              puVar9 = puVar12;
              for (uVar8 = 0; uVar8 < uVar13; uVar8 = uVar8 + 1) {
                if ((iVar5 == (*(byte *)(iVar1 + (uint)*puVar9) & 0x1f) + 1) &&
                   (iVar6 = FUN_802592d8((int)puVar7,iVar1 + (uint)*puVar9 + 1,iVar5), iVar6 == 0))
                {
                  *(short *)((uVar14 - 2) + (int)ppuVar10[1] * -2) =
                       ((short)puVar12 + (short)(uVar8 << 1)) - (short)((ulonglong)uVar15 >> 0x20);
                  break;
                }
                puVar9 = puVar9 + 1;
              }
            }
            DAT_80571ac0 = (uVar14 - 2) - iVar1;
            DAT_80571ab4 = uVar4 - (iVar1 + uVar11);
            DAT_80571ab8 = uVar13;
          }
        }
      }
    }
  }
LAB_80273f1c:
  FUN_80255a40();
  return;
}
