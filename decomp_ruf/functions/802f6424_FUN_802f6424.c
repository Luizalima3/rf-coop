// ===== 802f6424 FUN_802f6424 =====

void FUN_802f6424(int param_1,int param_2)

{
  *(int *)(param_1 + 0x84) = param_2;
  *(byte *)(param_1 + 0x7a) =
       (byte)((byte)((uint)-param_2 >> 0x18) & ~(byte)((uint)param_2 >> 0x18)) >> 7;
  return;
}
