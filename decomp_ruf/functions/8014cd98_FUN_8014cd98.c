// ===== 8014cd98 FUN_8014cd98 =====

void FUN_8014cd98(double param_1,double param_2,int param_3,float *param_4,float *param_5)

{
  bool bVar1;
  
  bVar1 = FUN_8006e6a8(param_1,param_2,param_3,param_4,param_5);
  if (bVar1) {
    *(float *)(param_3 + 0xe4) = *param_4;
    *(float *)(param_3 + 0xe8) = param_4[1];
    *(float *)(param_3 + 0xec) = param_4[2];
  }
  return;
}
