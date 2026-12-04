// ===== 802ee0f4 FUN_802ee0f4 =====

void FUN_802ee0f4(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  int *piVar8;
  undefined8 uVar9;
  
  uVar9 = FUN_80255a08();
  iVar2 = (int)((ulonglong)uVar9 >> 0x20);
  iVar6 = *(int *)(iVar2 + 0xc);
  iVar1 = *(int *)(iVar6 + 0x10);
  piVar8 = (int *)0x0;
  for (uVar7 = 0; uVar7 < *(ushort *)(*(int *)(iVar2 + 0xc) + 0xe); uVar7 = uVar7 + 1) {
    iVar5 = *(int *)(iVar2 + 0xc) + *(int *)(iVar6 + iVar1 + (uint)uVar7 * 4);
    if ((*(char *)(iVar5 + 0x15) == '\x01') &&
       (uVar3 = FUN_802ef36c((int)uVar9 + 0x44,iVar5), uVar3 != 0)) {
      if (piVar8 == (int *)0x0) {
        piVar8 = *(int **)(iVar2 + 0x18);
      }
      piVar4 = (int *)(*(int *)(iVar2 + 0x18) + (uint)*(ushort *)(iVar2 + 0x1c) * 0x10);
      uVar3 = (uint)((int)piVar4 + (0xf - (int)piVar8)) >> 4;
      if (piVar8 < piVar4) {
        do {
          if (piVar8[2] == 0) goto LAB_802ee1a4;
          piVar8 = piVar8 + 4;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
      piVar8 = (int *)0x0;
LAB_802ee1a4:
      if (piVar8 == (int *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8[2] = iVar2;
        *(ushort *)(piVar8 + 3) = uVar7;
        *(undefined1 *)((int)piVar8 + 0xe) = param_3;
        FUN_802ed65c((int)uVar9,piVar8);
        piVar8 = piVar8 + 4;
      }
      if (piVar8 == (int *)0x0) break;
    }
  }
  FUN_80255a54();
  return;
}
