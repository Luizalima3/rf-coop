// ===== 8026ffd8 FUN_8026ffd8 =====

void FUN_8026ffd8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a08();
  iVar1 = (int)((ulonglong)uVar6 >> 0x20);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0xc) = (int)uVar6;
    iVar5 = 0;
    *(int *)(iVar1 + 0x10) = param_3;
    *(undefined4 *)(iVar1 + 0x14) = param_4;
    *(int *)(iVar1 + 0x18) = param_5;
    for (uVar4 = 0; uVar4 < *(uint *)(iVar1 + 0x14); uVar4 = uVar4 + 1) {
      iVar3 = iVar5 + param_3 * 8;
      FUN_80227738(*(uint *)(*(int *)(iVar1 + 0x18) + iVar3),
                   *(int *)(*(int *)(iVar1 + 0x18) + iVar3 + 4));
      iVar2 = iVar5 + param_3 * 8;
      iVar3 = *(int *)(*(int *)(iVar1 + 0x18) + iVar2);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = iVar3 + -0x80000000;
      }
      *(int *)(*(int *)(iVar1 + 0x18) + iVar2) = iVar3;
      iVar5 = iVar5 + 8;
    }
    iVar5 = 0;
    for (uVar4 = 0; uVar4 < *(uint *)(iVar1 + 0x10); uVar4 = uVar4 + 1) {
      FUN_80227738(*(uint *)(iVar5 + *(int *)(iVar1 + 0x18)),
                   *(int *)(*(int *)(iVar1 + 0x18) + iVar5 + 4));
      iVar3 = *(int *)(*(int *)(iVar1 + 0x18) + iVar5);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = iVar3 + -0x80000000;
      }
      *(int *)(*(int *)(iVar1 + 0x18) + iVar5) = iVar3;
      iVar5 = iVar5 + 8;
    }
    FUN_80227738(*(uint *)(iVar1 + 0x18),(*(uint *)(iVar1 + 0x10) + *(int *)(iVar1 + 0x14)) * 8);
    if (param_5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = param_5 + -0x80000000;
    }
    *(int *)(iVar1 + 0x18) = iVar5;
  }
  FUN_80255a54();
  return;
}
