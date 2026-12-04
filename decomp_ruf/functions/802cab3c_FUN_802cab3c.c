// ===== 802cab3c FUN_802cab3c =====

void FUN_802cab3c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  piVar3 = (int *)uVar8;
  iVar6 = *(int *)(iVar2 + 0xc);
  iVar1 = *(int *)(iVar6 + 0x10);
  for (uVar7 = 0; uVar7 < *(ushort *)(*(int *)(iVar2 + 0xc) + 0xe); uVar7 = uVar7 + 1) {
    iVar4 = *(int *)(iVar2 + 0xc) + *(int *)(iVar6 + iVar1 + (uint)uVar7 * 4);
    if (*(char *)(iVar4 + 0x15) == '\0') {
      iVar4 = (**(code **)(*piVar3 + 0x3c))(piVar3,iVar4,param_3);
      if (iVar4 != 0) {
        iVar5 = *(int *)(iVar2 + 0x18) + (uint)uVar7 * 0x10;
        *(int *)(iVar5 + 8) = iVar2;
        *(ushort *)(iVar5 + 0xc) = uVar7;
        FUN_802d15c8(iVar4,(int *)(*(int *)(iVar2 + 0x18) + (uint)uVar7 * 0x10));
      }
    }
    else {
      iVar4 = (**(code **)(*piVar3 + 0x40))(piVar3,iVar4,param_3);
      if (iVar4 != 0) {
        iVar5 = *(int *)(iVar2 + 0x18) + (uint)uVar7 * 0x10;
        *(int *)(iVar5 + 8) = iVar2;
        *(ushort *)(iVar5 + 0xc) = uVar7;
        FUN_802d0840(iVar4,(int *)(*(int *)(iVar2 + 0x18) + (uint)uVar7 * 0x10));
      }
    }
  }
  FUN_80255a58();
  return;
}
