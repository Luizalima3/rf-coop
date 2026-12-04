// ===== 80096640 FUN_80096640 =====

void FUN_80096640(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int local_28 [5];
  
  iVar4 = -1;
  iVar5 = 0;
  for (uVar3 = 0; uVar3 < *(byte *)(param_1 + 6); uVar3 = uVar3 + 1) {
    iVar2 = (int)*(char *)(param_1 + (uint)*(byte *)((uint)*(byte *)(param_1 + 5) * 0x10 +
                                                     iVar5 + param_1 + 0x4c) + 7);
    local_28[0] = iVar2;
    iVar1 = FUN_80149544(local_28);
    if (iVar4 < iVar1) {
      *(int *)(param_1 + 0x114) = iVar2;
      iVar4 = iVar1;
    }
    iVar5 = iVar5 + 4;
  }
  return;
}
