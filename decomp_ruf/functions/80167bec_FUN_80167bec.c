// ===== 80167bec FUN_80167bec =====

void FUN_80167bec(double param_1,int param_2)

{
  *(float *)(param_2 + 0x16f0) = (float)param_1;
  *(float *)(param_2 + 0x16ec) = (float)param_1;
  return;
}
