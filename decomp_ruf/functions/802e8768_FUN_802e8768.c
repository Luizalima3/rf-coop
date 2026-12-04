// ===== 802e8768 FUN_802e8768 =====

void FUN_802e8768(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  iVar3 = (int)uVar7;
  if ((*(int *)(iVar1 + 0x28) == 0) ||
     (uVar2 = FUN_802ef36c(*(int *)(iVar1 + 0x28) + 0x44,iVar3), uVar2 == 0)) {
    iVar4 = 0;
    for (iVar5 = 0; iVar5 < (int)(uint)*(byte *)(iVar1 + 0x104); iVar5 = iVar5 + 1) {
      uVar2 = FUN_802ef36c(*(int *)(*(int *)(iVar1 + 0x100) + iVar4 + 4) + 0x44,iVar3);
      if (uVar2 != 0) goto LAB_802e884c;
      iVar4 = iVar4 + 8;
    }
    if (param_3 != 0) {
      puVar6 = *(undefined4 **)(iVar1 + 0x14);
      while ((puVar6 != (undefined4 *)(iVar1 + 0x14) &&
             (iVar4 = (**(code **)(puVar6[-1] + 0x40))(puVar6 + -1,iVar3,param_3), iVar4 == 0))) {
        puVar6 = (undefined4 *)*puVar6;
      }
    }
  }
LAB_802e884c:
  FUN_80255a58();
  return;
}
