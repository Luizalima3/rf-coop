// ===== 800ce5b4 FUN_800ce5b4 =====

undefined4 FUN_800ce5b4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = param_4;
  *(undefined4 *)(param_1 + 0x18) = 0x40;
  *(undefined4 *)(param_1 + 0xc) = 1;
  return 1;
}
