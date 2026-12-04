// ===== 802e3f0c FUN_802e3f0c =====

int FUN_802e3f0c(int param_1)

{
  int iVar1;
  uint uVar2;
  
  FUN_8022c2b0();
  uVar2 = (uint)*(ushort *)(param_1 + 0xc) - (uint)*(ushort *)(param_1 + 0x10);
  if ((int)uVar2 < 0) {
    uVar2 = uVar2 + *(ushort *)(param_1 + 6);
  }
  uVar2 = uVar2 & 0xffff;
  if (*(short *)(param_1 + 0xe) != 0) {
    uVar2 = uVar2 + 1 & 0xffff;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  FUN_8022c2d8();
  return iVar1 + uVar2;
}
