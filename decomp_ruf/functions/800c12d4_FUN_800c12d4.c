// ===== 800c12d4 FUN_800c12d4 =====

undefined4 FUN_800c12d4(int param_1)

{
  *(uint *)(param_1 + 0x9c) = *(uint *)(param_1 + 0x9c) | 0x40000000;
  return 0xb;
}
