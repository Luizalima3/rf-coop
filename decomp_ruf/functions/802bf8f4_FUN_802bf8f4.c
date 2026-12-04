// ===== 802bf8f4 FUN_802bf8f4 =====

void FUN_802bf8f4(int param_1)

{
  int iVar1;
  uint uVar2;
  
  for (uVar2 = 0; uVar2 < *(ushort *)(param_1 + 0x10); uVar2 = uVar2 + 1) {
    iVar1 = FUN_802d7bcc((int *)(param_1 + 8),uVar2 & 0xffff);
    (**(code **)(**(int **)(iVar1 + 4) + 0x18))();
  }
  return;
}
