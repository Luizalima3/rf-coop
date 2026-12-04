// ===== 802becec FUN_802becec =====

void FUN_802becec(double param_1,double param_2,double param_3,int param_4,int param_5)

{
  *(int *)(param_4 + 0x18) = param_5;
  *(float *)(param_4 + 4) = (float)param_1;
  *(float *)(param_4 + 8) = (float)param_2;
  *(float *)(param_4 + 0x10) = (float)param_3;
  *(undefined4 *)(param_4 + 0x14) = 0;
  *(undefined1 *)(param_4 + 0x1c) = 0;
  if (param_5 == 1) {
    param_2 = param_1;
  }
  *(float *)(param_4 + 0xc) = (float)param_2;
  return;
}
