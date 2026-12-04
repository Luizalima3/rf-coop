// ===== 8009f2cc FUN_8009f2cc =====

byte FUN_8009f2cc(int param_1)

{
  return (byte)(*(uint *)(param_1 + 0x1c) >> 2) & 1;
}
