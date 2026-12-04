// ===== 8017add8 FUN_8017add8 =====

void FUN_8017add8(int param_1,ushort *param_2,byte *param_3,undefined1 *param_4)

{
  byte bVar2;
  uint uVar1;
  int iVar3;
  uint uVar4;
  
  uVar4 = (uint)*(byte *)(param_1 + 2) + (uint)*param_3;
  bVar2 = FUN_8017afec((uint)*param_2);
  uVar1 = (uint)bVar2;
  iVar3 = uVar4 - uVar1;
  *param_3 = (byte)iVar3 & (char)((byte)((uint)-iVar3 >> 0x18) & ~(byte)((uint)iVar3 >> 0x18)) >> 7;
  if (uVar4 < uVar1) {
    uVar1 = uVar4;
  }
  *(char *)(param_1 + 2) = (char)uVar1;
  if (*param_3 == 0) {
    *param_4 = 0;
    *param_2 = 0x2e8;
  }
  return;
}
