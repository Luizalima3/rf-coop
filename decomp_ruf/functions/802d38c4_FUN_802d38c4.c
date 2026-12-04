// ===== 802d38c4 FUN_802d38c4 =====

void FUN_802d38c4(undefined4 param_1,undefined4 param_2,int param_3)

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
     (uVar2 = FUN_802cb728(*(int *)(iVar1 + 0x28) + 4,iVar3), uVar2 == 0)) {
    iVar4 = 0;
    for (iVar5 = 0; iVar5 < (int)(uint)*(byte *)(iVar1 + 0x100); iVar5 = iVar5 + 1) {
      uVar2 = FUN_802cb728(*(int *)(*(int *)(iVar1 + 0xfc) + iVar4 + 4) + 4,iVar3);
      if (uVar2 != 0) goto LAB_802d39a8;
      iVar4 = iVar4 + 8;
    }
    if (param_3 != 0) {
      puVar6 = *(undefined4 **)(iVar1 + 0x14);
      while ((puVar6 != (undefined4 *)(iVar1 + 0x14) &&
             (iVar4 = (**(code **)(puVar6[-1] + 0x40))(puVar6 + -1,iVar3,1), iVar4 == 0))) {
        puVar6 = (undefined4 *)*puVar6;
      }
    }
  }
LAB_802d39a8:
  FUN_80255a58();
  return;
}
