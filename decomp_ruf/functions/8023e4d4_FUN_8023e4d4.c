// ===== 8023e4d4 FUN_8023e4d4 =====

void FUN_8023e4d4(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  DAT_804e61be = *(undefined2 *)(param_1 + 0x1a);
  DAT_804e61bc = *(undefined2 *)(param_1 + 0x1d);
  if (DAT_804e6258 == 8) {
    uVar2 = (uint)*(ushort *)(param_1 + 0x20);
    uVar1 = *(byte *)(param_1 + 0x1f) + 0xac;
  }
  else {
    uVar1 = (param_2 + (uint)*(byte *)(param_1 + 0x1f)) - 0x28;
    uVar2 = (param_2 + (uint)*(ushort *)(param_1 + 0x20) + 0x28) - (0x2d0 - param_3);
  }
  DAT_804e61c2 = (ushort)*(byte *)(param_1 + 0x1c) | (ushort)(uVar1 << 7);
  DAT_804e61c0 = (ushort)(uVar1 >> 9) | (ushort)(uVar2 << 1);
  DAT_805716d8 = DAT_805716d8 | 0x3c000000;
  return;
}
