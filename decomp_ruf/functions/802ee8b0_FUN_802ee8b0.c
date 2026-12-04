// ===== 802ee8b0 FUN_802ee8b0 =====

void FUN_802ee8b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a08();
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  piVar3 = (int *)uVar7;
  iVar5 = *(int *)(iVar2 + 4);
  iVar1 = *(int *)(iVar5 + 0x10);
  for (uVar6 = 0; iVar4 = *(int *)(iVar2 + 4), uVar6 < *(ushort *)(iVar4 + 0xe); uVar6 = uVar6 + 1)
  {
    iVar4 = iVar4 + *(int *)(iVar5 + iVar1 + (uint)uVar6 * 4);
    if (*(char *)(iVar4 + 0x15) == '\0') {
      (**(code **)(*piVar3 + 0x3c))(piVar3,iVar4,param_3);
    }
    else {
      (**(code **)(*piVar3 + 0x40))(piVar3,iVar4,param_3);
    }
  }
  FUN_80255a54();
  return;
}
