// ===== 802fd0d8 FUN_802fd0d8 =====

void FUN_802fd0d8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a00();
  iVar1 = *(int *)((ulonglong)uVar8 >> 0x20);
  iVar1 = *(int *)(iVar1 + 0x18) + iVar1;
  if (iVar1 != 0) {
    iVar2 = FUN_802550d4((int)uVar8);
    uVar6 = *(uint *)(iVar1 + 8);
    iVar5 = iVar1;
    for (uVar4 = 0; uVar4 < uVar6; uVar4 = uVar4 + 1) {
      iVar7 = iVar1 + *(int *)(iVar5 + 0xc);
      if ((iVar2 == *(int *)(iVar7 + 0xc)) &&
         (iVar3 = FUN_8025bfcc((int)uVar8,iVar7 + 0x10,iVar2), iVar3 == 0)) {
        *param_3 = *(undefined4 *)(iVar7 + 8);
        break;
      }
      iVar5 = iVar5 + 4;
    }
  }
  FUN_80255a4c();
  return;
}
