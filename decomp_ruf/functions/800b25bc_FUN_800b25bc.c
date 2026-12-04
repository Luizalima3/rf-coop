// ===== 800b25bc FUN_800b25bc =====

void FUN_800b25bc(int param_1)

{
  *(undefined4 *)(param_1 + 0xed4) = 0;
  *(undefined4 *)(param_1 + 0xed0) = 0xb;
  FUN_800b31dc(param_1,0xb);
  *(undefined4 *)(param_1 + 0x1b0) = 1;
  *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) | 0x400000;
  *(undefined1 *)(param_1 + 0x162c) = 0;
  *(undefined1 *)(param_1 + 0x162d) = 1;
  *(undefined4 *)(param_1 + 0xb8) = 1;
  *(uint *)(param_1 + 0x9c) = *(uint *)(param_1 + 0x9c) | 0x8000000;
  return;
}
