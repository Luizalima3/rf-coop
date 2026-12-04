// ===== 802f2e74 FUN_802f2e74 =====

uint FUN_802f2e74(int param_1,short *param_2)

{
  if (*(short *)(param_1 + 0x1e) != *param_2) {
    return 1;
  }
  if (*(short *)(param_1 + 0x20) != param_2[1]) {
    return 1;
  }
  if (*(short *)(param_1 + 0x22) != param_2[2]) {
    return 1;
  }
  if (*(short *)(param_1 + 0x24) != param_2[3]) {
    return 1;
  }
  if (*(short *)(param_1 + 0x26) != param_2[4]) {
    return 1;
  }
  if (*(short *)(param_1 + 0x28) != param_2[5]) {
    return 1;
  }
  if (*(short *)(param_1 + 0x2a) != param_2[6]) {
    return 1;
  }
  if (*(short *)(param_1 + 0x2c) != param_2[7]) {
    return 1;
  }
  if (*(short *)(param_1 + 0x2e) != param_2[8]) {
    return 1;
  }
  if (*(short *)(param_1 + 0x30) != param_2[9]) {
    return 1;
  }
  if (*(short *)(param_1 + 0x32) == param_2[10]) {
    return ((uint)(ushort)param_2[0xb] - (uint)*(ushort *)(param_1 + 0x34) |
           (uint)*(ushort *)(param_1 + 0x34) - (uint)(ushort)param_2[0xb]) >> 0x1f;
  }
  return 1;
}
