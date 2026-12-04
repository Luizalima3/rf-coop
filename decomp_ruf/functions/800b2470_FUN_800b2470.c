// ===== 800b2470 FUN_800b2470 =====

void FUN_800b2470(double param_1,int param_2)

{
  *(float *)(param_2 + 0x1c) = (float)param_1;
  *(float *)(param_2 + 0x20) = (float)param_1;
  *(float *)(param_2 + 0x24) = (float)param_1;
  FUN_8014c070(param_1,param_2 + 0x428);
  return;
}
