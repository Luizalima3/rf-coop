// ===== 802cac3c FUN_802cac3c =====

void FUN_802cac3c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  
  iVar4 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(iVar4 + 0x10);
  for (uVar5 = 0; uVar5 < *(ushort *)(*(int *)(param_1 + 0xc) + 0xe); uVar5 = uVar5 + 1) {
    iVar3 = *(int *)(param_1 + 0xc) + *(int *)(iVar4 + iVar1 + (uint)uVar5 * 4);
    if ((*(char *)(iVar3 + 0x15) == '\x01') && (uVar2 = FUN_802cb728(param_2 + 4,iVar3), uVar2 != 0)
       ) {
      iVar3 = *(int *)(param_1 + 0x18) + (uint)uVar5 * 0x10;
      *(int *)(iVar3 + 8) = param_1;
      *(ushort *)(iVar3 + 0xc) = uVar5;
      FUN_802d0840(param_2,(int *)(*(int *)(param_1 + 0x18) + (uint)uVar5 * 0x10));
    }
  }
  return;
}
