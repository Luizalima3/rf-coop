// ===== 80309b04 FUN_80309b04 =====

void FUN_80309b04(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 uVar10;
  int iVar11;
  int local_28 [10];
  
  iVar3 = FUN_80255a08();
  *(int *)(iVar3 + 0x164) = *(int *)(iVar3 + 0x164) + 1;
  if (*(char *)(iVar3 + 0x12a) == '\0') {
    iVar9 = *(int *)(iVar3 + 0x14c);
    if (iVar9 < *(int *)(iVar3 + 0xfc) + -1) {
      iVar11 = *(int *)(iVar3 + 0x100);
    }
    else {
      iVar11 = *(int *)(iVar3 + 0x110);
    }
    iVar6 = *(int *)(iVar3 + 0x100);
    uVar10 = 0;
    iVar2 = *(int *)(iVar3 + 0xe4);
    uVar1 = *(ushort *)(iVar3 + 0xec);
    iVar8 = *(int *)(iVar3 + 0x82c);
    iVar7 = *(int *)(iVar3 + 0xf8);
    if ((*(int *)(iVar3 + 0x148) == 0) && (*(int *)(iVar3 + 0xdc) == 3)) {
      uVar10 = 1;
    }
    puVar4 = FUN_802facac((undefined4 *)(iVar3 + 0x19c));
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4[1] = 0;
      puVar4[2] = 0;
      *(undefined1 *)(puVar4 + 3) = 0;
      *puVar4 = &DAT_8039d660;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      puVar4[8] = 0;
      puVar4[9] = 0xffffffff;
      *(undefined1 *)(puVar4 + 10) = 0;
      puVar4[0xb] = 0;
      puVar4[0xc] = 0;
    }
    puVar4[4] = iVar3;
    puVar4[5] = *(undefined4 *)(iVar3 + 0x824);
    puVar4[6] = (uint)uVar1 + iVar11 * iVar8;
    puVar4[7] = iVar7 + iVar9 * ((uint)uVar1 + iVar6 * iVar2);
    puVar4[8] = iVar11;
    puVar4[9] = *(undefined4 *)(iVar3 + 0x148);
    *(undefined1 *)(puVar4 + 10) = uVar10;
    FUN_8022c2b0();
    local_28[0] = iVar3 + 0x194;
    FUN_802deba4((int *)(iVar3 + 400),local_28,puVar4 + 0xb);
    iVar9 = 1;
    if (*(char *)(iVar3 + 0x11e) != '\0') {
      iVar9 = 2;
    }
    puVar5 = FUN_8030abd4();
    FUN_8030ad4c((int)puVar5,(int)puVar4,iVar9);
    iVar9 = *(int *)(iVar3 + 0x14c) + 1;
    *(int *)(iVar3 + 0x14c) = iVar9;
    if (*(int *)(iVar3 + 0x160) < iVar9) {
      if (*(char *)(iVar3 + 0xe0) == '\0') {
        *(undefined1 *)(iVar3 + 0x12a) = 1;
        FUN_8022c2d8();
        goto LAB_80309d18;
      }
      *(undefined4 *)(iVar3 + 0x14c) = *(undefined4 *)(iVar3 + 0x15c);
    }
    iVar9 = *(int *)(iVar3 + 0x148) + 1;
    *(int *)(iVar3 + 0x148) = iVar9;
    if (*(int *)(iVar3 + 0x144) <= iVar9) {
      *(undefined4 *)(iVar3 + 0x148) = 0;
      iVar6 = *(int *)(iVar3 + 0x140) + 1;
      iVar2 = iVar6 - ((*(int *)(iVar3 + 0x160) - *(int *)(iVar3 + 0x14c)) + 1);
      iVar11 = (*(int *)(iVar3 + 0x160) - *(int *)(iVar3 + 0x15c)) + 1;
      iVar9 = *(int *)(iVar3 + 0x140);
      if (iVar2 == (iVar2 / iVar11) * iVar11) {
        iVar9 = iVar6;
      }
      *(int *)(iVar3 + 0x144) = iVar9;
    }
    FUN_8022c2d8();
  }
LAB_80309d18:
  FUN_80255a54();
  return;
}
