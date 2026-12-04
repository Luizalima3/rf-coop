// ===== 802af734 FUN_802af734 =====

void FUN_802af734(undefined1 *param_1,int param_2)

{
  if ((*(ushort *)(param_2 + 0x12) & 1) != 0) {
    *param_1 = *(undefined1 *)(param_2 + 10);
  }
  if ((*(ushort *)(param_2 + 0x12) & 2) != 0) {
    param_1[1] = *(undefined1 *)(param_2 + 0xb);
  }
  if ((*(ushort *)(param_2 + 0x12) & 4) != 0) {
    param_1[2] = *(undefined1 *)(param_2 + 0xc);
  }
  if ((*(ushort *)(param_2 + 0x12) & 8) != 0) {
    param_1[3] = *(undefined1 *)(param_2 + 0xd);
  }
  if ((*(ushort *)(param_2 + 0x12) & 0x10) != 0) {
    param_1[4] = *(undefined1 *)(param_2 + 0xe);
  }
  if ((*(ushort *)(param_2 + 0x12) & 0x3f00) != 0) {
    param_1[5] = *(undefined1 *)(param_2 + 0xf);
  }
  if ((*(ushort *)(param_2 + 0x12) & 0x20) != 0) {
    param_1[7] = *(undefined1 *)(param_2 + 0x10);
  }
  if ((*(ushort *)(param_2 + 0x12) & 0x40) == 0) {
    return;
  }
  param_1[8] = *(undefined1 *)(param_2 + 0x11);
  return;
}
