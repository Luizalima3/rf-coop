// ===== 80083024 FUN_80083024 =====

void FUN_80083024(void)

{
  int iVar1;
  int iVar2;
  undefined1 uVar6;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar12 = FUN_80255a00();
  iVar1 = (int)((ulonglong)uVar12 >> 0x20);
  *(char *)(iVar1 + 0x45c) = (char)DAT_805706e8;
  iVar2 = FUN_8009a60c();
  uVar6 = FUN_80096e04(iVar2);
  *(undefined1 *)(iVar1 + 0x45d) = uVar6;
  *(char *)(iVar1 + 0x45e) = (char)uRam80571144;
  puVar3 = (undefined4 *)(**(code **)(*DAT_804863d8 + 0x28))();
  *(undefined4 *)(iVar1 + 0x460) = *puVar3;
  iVar2 = (**(code **)(*DAT_804863d8 + 0x28))();
  *(undefined4 *)(iVar1 + 0x464) = *(undefined4 *)(iVar2 + 4);
  iVar2 = (**(code **)(*DAT_804863d8 + 0x28))();
  *(undefined4 *)(iVar1 + 0x468) = *(undefined4 *)(iVar2 + 8);
  uVar13 = FUN_8023029c();
  *(undefined8 *)(iVar1 + 0x818) = uVar13;
  FUN_80004338((uint)uVar12,iVar1 + 0x20,0x820);
  uVar11 = (uint)uVar12 + 0x820;
  uVar10 = 0;
  do {
    puVar4 = (uint *)FUN_800bf01c(uVar10);
    uVar9 = *puVar4;
    iVar2 = 0;
    for (uVar8 = 0; uVar8 < uVar9; uVar8 = uVar8 + 1) {
      uVar5 = FUN_8017b190(iVar1,uVar10,uVar8);
      iVar7 = puVar4[1] + iVar2;
      FUN_80004338(uVar11,uVar5,
                   *(int *)(iVar7 + 0x18) * *(int *)(iVar7 + 0x14) * 8 + 0x1fU & 0xffffffe0);
      iVar2 = iVar2 + 0x20;
      uVar11 = uVar11 + (*(int *)(iVar7 + 0x18) * *(int *)(iVar7 + 0x14) * 8 + 0x1fU & 0xffffffe0);
    }
    uVar10 = uVar10 + 1;
  } while (uVar10 < 0x19);
  FUN_80255a4c();
  return;
}
