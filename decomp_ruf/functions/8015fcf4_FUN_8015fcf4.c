// ===== 8015fcf4 FUN_8015fcf4 =====

void FUN_8015fcf4(double param_1,double param_2,double param_3,int param_4)

{
  int iVar1;
  
  *(float *)(param_4 + 0x124) = (float)param_1;
  iVar1 = FUN_802558e4(param_2);
  *(int *)(param_4 + 0x130) = iVar1;
  *(float *)(param_4 + 0x128) = (float)param_3;
  return;
}
