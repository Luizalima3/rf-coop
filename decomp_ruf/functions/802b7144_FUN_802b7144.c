// ===== 802b7144 FUN_802b7144 =====

void FUN_802b7144(uint param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 < 2) {
    return;
  }
  for (uVar3 = 0; (int)(uVar3 & 0xffff) < (int)(param_1 - 1); uVar3 = uVar3 + 1) {
    iVar2 = param_2 + (uVar3 & 0xffff) * 2;
    uVar1 = *(ushort *)(iVar2 + 0x4e);
    if (*(ushort *)(iVar2 + 0x50) < uVar1) {
      *(ushort *)(iVar2 + 0x4e) = *(ushort *)(iVar2 + 0x50);
      uVar3 = 0xffff;
      *(ushort *)(iVar2 + 0x50) = uVar1;
    }
  }
  return;
}
