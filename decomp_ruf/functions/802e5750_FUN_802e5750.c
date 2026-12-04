// ===== 802e5750 FUN_802e5750 =====

void FUN_802e5750(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a08();
  for (uVar4 = 0; (uVar4 & 0xffff) < param_3; uVar4 = uVar4 + 1) {
    puVar1 = FUN_802e5528((int)((ulonglong)uVar5 >> 0x20),(int)uVar5 + (uVar4 & 0xffff) * 0x14);
    for (puVar2 = (undefined4 *)puVar1[4]; puVar2 != puVar1 + 4; puVar2 = (undefined4 *)*puVar2) {
      if (puVar2[2] == param_5) goto LAB_802e5800;
      if (param_4 != 0) {
        for (iVar3 = *(int *)(param_5 + 0xc); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0xc)) {
          if (puVar2[2] == iVar3) goto LAB_802e5800;
        }
      }
    }
  }
LAB_802e5800:
  FUN_80255a54();
  return;
}
