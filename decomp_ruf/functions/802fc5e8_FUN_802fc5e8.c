// ===== 802fc5e8 FUN_802fc5e8 =====

void FUN_802fc5e8(undefined1 *param_1,undefined4 param_2)

{
  FUN_8022c2b0();
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_80226a70((int *)(param_1 + 0x40));
  param_1[6] = 0;
  FUN_80226a70((int *)(param_1 + 0x70));
  param_1[7] = 0;
  if (*(code **)(param_1 + 0x38) != (code *)0x0) {
    (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x34),0);
    param_1[4] = 0;
  }
  *(undefined4 *)(param_1 + 0xc) = 3;
  *(undefined4 *)(param_1 + 0x38) = param_2;
  *param_1 = 0;
  FUN_8022c2d8();
  return;
}
