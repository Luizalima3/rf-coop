// ===== 802fc528 FUN_802fc528 =====

undefined4 FUN_802fc528(undefined1 *param_1,undefined4 param_2)

{
  FUN_8022c2b0();
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_80226a70((int *)(param_1 + 0x40));
  param_1[6] = 0;
  FUN_80226a70((int *)(param_1 + 0x70));
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  param_1[2] = 1;
  param_1[7] = 0;
  if (*(code **)(param_1 + 0x38) != (code *)0x0) {
    (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x34),0);
    param_1[4] = 0;
  }
  *(undefined4 *)(param_1 + 0x38) = param_2;
  *(undefined4 *)(param_1 + 0xc) = 1;
  *param_1 = 1;
  FUN_8022c2d8();
  return 1;
}
