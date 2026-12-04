// ===== 802d1674 FUN_802d1674 =====

void FUN_802d1674(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  iVar5 = (int)uVar6;
  puVar3 = FUN_802cb1d8(iVar2 + 0x1c,iVar5);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = countLeadingZeros(param_3);
    *(char *)((int)puVar3 + 0xe) = (char)(uVar1 >> 5);
  }
  piVar4 = *(int **)(iVar2 + 0x28);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x24))(piVar4,iVar5,param_3);
  }
  if (param_4 != 0) {
    for (puVar3 = *(undefined4 **)(iVar2 + 0x14); puVar3 != (undefined4 *)(iVar2 + 0x14);
        puVar3 = (undefined4 *)*puVar3) {
      (**(code **)(puVar3[-1] + 0x58))(puVar3 + -1,iVar5,param_3,param_4);
    }
  }
  FUN_80255a58();
  return;
}
