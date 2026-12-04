// ===== 80175060 FUN_80175060 =====

void FUN_80175060(int *param_1,int *param_2,int param_3)

{
  if (param_3 == 5) {
    FUN_801f0368((int)param_1);
    param_1[0x59] = param_1[0x5a];
  }
  else {
    FUN_800da6bc(param_1,param_2,param_3);
  }
  return;
}
