// ===== 802434b8 FUN_802434b8 =====

void FUN_802434b8(int *param_1)

{
  FUN_8022c2b0();
  FUN_80243434(param_1);
  if (*(short *)(param_1 + 0xe) == 1) {
    param_1[8] = 1;
  }
  FUN_80245ef8((int)param_1);
  *param_1 = (int)DAT_804e6380;
  DAT_804e6380 = param_1;
  param_1[3] = 0;
  FUN_8022c2d8();
  return;
}
