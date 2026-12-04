// ===== 8021ab48 FUN_8021ab48 =====

undefined4 FUN_8021ab48(int param_1,int param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + param_2 * 4 + 0x14) = param_3;
  return 1;
}
