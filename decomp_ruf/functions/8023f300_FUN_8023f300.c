// ===== 8023f300 FUN_8023f300 =====

void FUN_8023f300(int param_1)

{
  FUN_8022c2b0();
  DAT_804e6270 = param_1;
  FUN_8023e5b4((uint)DAT_804e623a,(uint)DAT_804e6236,(ushort)*DAT_804e6284,
               *(short *)(DAT_804e6284 + 2),*(short *)(DAT_804e6284 + 4),
               *(short *)(DAT_804e6284 + 6),*(short *)(DAT_804e6284 + 8),
               *(short *)(DAT_804e6284 + 10),param_1);
  FUN_8022c2d8();
  return;
}
