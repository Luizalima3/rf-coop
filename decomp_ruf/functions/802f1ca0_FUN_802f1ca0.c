// ===== 802f1ca0 FUN_802f1ca0 =====

void FUN_802f1ca0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8022c2b0();
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  *(undefined4 *)(param_1 + 0x18) = param_4;
  FUN_8000443c(param_1 + 0x1e,0,0x18);
  *(undefined1 *)(param_1 + 0x1c) = 1;
  FUN_8022c2d8();
  return;
}
