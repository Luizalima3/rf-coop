// ===== 800da124 FUN_800da124 =====

undefined4 FUN_800da124(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0x40;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0xf8) = param_2;
  *(undefined4 *)(param_1 + 0xf4) = param_3;
  *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0x7fffffff | 0x20000000;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  return 1;
}
