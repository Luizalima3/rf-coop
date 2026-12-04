// ===== 801568d4 FUN_801568d4 =====

void FUN_801568d4(int param_1)

{
  if (param_1 != -0x50) {
    *(undefined1 *)(param_1 + 0x50) = DAT_80492824;
  }
  if (param_1 != -0x51) {
    *(undefined1 *)(param_1 + 0x51) = DAT_80492825;
  }
  *(undefined1 *)(param_1 + 0x52) = *(undefined1 *)(param_1 + 0x50);
  *(byte *)(param_1 + 0x53) = (*(byte *)(param_1 + 0x51) / 5) * '\x05';
  return;
}
