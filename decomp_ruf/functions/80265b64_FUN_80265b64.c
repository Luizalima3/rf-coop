// ===== 80265b64 FUN_80265b64 =====

void FUN_80265b64(void)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  
  uVar10 = FUN_80255a08();
  iVar2 = (int)(uVar10 >> 0x20);
  iVar8 = iVar2 * 4;
  (&DAT_8038f2f8)[iVar2] = (&DAT_8038f2f8)[iVar2] & 0xffffff7f | (uint)uVar10;
  lVar11 = FUN_802302bc();
  uVar6 = (&DAT_8038f2f8)[iVar2];
  *(longlong *)(&DAT_80500b90 + iVar2 * 8) = lVar11;
  uVar1 = DAT_80571a0c & ~(0x80000000U >> iVar2);
  uVar5 = DAT_80571a0c & 0x80000000U >> iVar2;
  DAT_80571a0c = uVar1;
  if (((((uVar10 & 0xf) == 0) && ((uVar6 & 0x18000000) == 0x8000000)) && ((uVar6 & 0x80000000) != 0)
      ) && ((uVar6 & 0x4000000) == 0)) {
    uVar3 = FUN_8022e98c(iVar2);
    uVar1 = (uint)uVar3 << 8;
    if ((uVar5 == 0) || ((uVar1 & 0x100000) == 0)) {
      if ((uVar6 & 0x100000) == 0) {
        if ((uVar6 & 0x40000000) != 0) {
          FUN_8022ea04(iVar2,(uVar6 & 0xcfff00 | 0x100000) >> 8);
          *(uint *)(&DAT_80500cc0 + iVar8) = uVar6 & 0xcfff00 | 0x4e100000;
          (&DAT_8038f2f8)[iVar2] = 0x80;
          FUN_802659f8(iVar2,&DAT_80500cc0 + iVar8,3,&DAT_8038f2f8 + iVar2,3,0x80265b64,0,0);
          goto LAB_80265dfc;
        }
        FUN_8022ea04(iVar2,0);
      }
      else if ((uVar1 & 0xcfff00) != (uVar6 & 0xcfff00)) {
        if ((uVar1 & 0x100000) == 0) {
          uVar1 = uVar6 & 0xcfff00 | 0x100000;
          FUN_8022ea04(iVar2,(uVar6 & 0xcfff00 | 0x100000) >> 8);
        }
        *(uint *)(&DAT_80500cc0 + iVar8) = uVar1 | 0x4e000000;
        (&DAT_8038f2f8)[iVar2] = 0x80;
        FUN_802659f8(iVar2,&DAT_80500cc0 + iVar8,3,&DAT_8038f2f8 + iVar2,3,0x80265b64,0,0);
        goto LAB_80265dfc;
      }
      uVar7 = (&DAT_8038f2f8)[iVar2];
      iVar8 = 0;
      puVar9 = (undefined4 *)(&DAT_80500cd0 + iVar2 * 0x10);
      do {
        pcVar4 = (code *)*puVar9;
        if (pcVar4 != (code *)0x0) {
          *puVar9 = 0;
          (*pcVar4)(iVar2,uVar7);
        }
        iVar8 = iVar8 + 1;
        puVar9 = puVar9 + 1;
      } while (iVar8 < 4);
    }
    else {
      *(uint *)(&DAT_80500cc0 + iVar8) = uVar1 & 0xcfff00 | 0x4e100000;
      (&DAT_8038f2f8)[iVar2] = 0x80;
      FUN_802659f8(iVar2,&DAT_80500cc0 + iVar8,3,&DAT_8038f2f8 + iVar2,3,0x80265b64,0,0);
    }
  }
  else {
    FUN_8022ea04(iVar2,0);
    uVar7 = (&DAT_8038f2f8)[iVar2];
    iVar8 = 0;
    puVar9 = (undefined4 *)(&DAT_80500cd0 + iVar2 * 0x10);
    do {
      pcVar4 = (code *)*puVar9;
      if (pcVar4 != (code *)0x0) {
        *puVar9 = 0;
        (*pcVar4)(iVar2,uVar7);
      }
      iVar8 = iVar8 + 1;
      puVar9 = puVar9 + 1;
    } while (iVar8 < 4);
  }
LAB_80265dfc:
  FUN_80255a54();
  return;
}
