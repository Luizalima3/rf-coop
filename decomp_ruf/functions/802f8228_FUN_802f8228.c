// ===== 802f8228 FUN_802f8228 =====

void FUN_802f8228(double param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  *(float *)(param_2 + 0xa0) = (float)param_1;
  *(undefined4 *)(param_2 + 0xa8) = param_3;
  *(undefined1 *)(param_2 + 0x38) = param_4;
  *(undefined4 *)(param_2 + 0xa4) = 0;
  return;
}
