// ===== 802fc4a8 FUN_802fc4a8 =====

undefined1 * FUN_802fc4a8(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  FUN_8022671c((undefined4 *)(param_1 + 0x40));
  FUN_80226e98((int)(param_1 + 0x40),param_1);
  FUN_8022671c((undefined4 *)(param_1 + 0x70));
  FUN_80226e98((int)(param_1 + 0x70),param_1);
  return param_1;
}
