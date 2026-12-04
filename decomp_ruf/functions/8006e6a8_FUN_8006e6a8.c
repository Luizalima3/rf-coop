// ===== 8006e6a8 FUN_8006e6a8 =====

bool FUN_8006e6a8(double param_1,double param_2,int param_3,float *param_4,float *param_5)

{
  bool bVar1;
  
  if (ABS((float)(param_2 - param_1)) < FLOAT_805726c8) {
    bVar1 = FUN_80078ba4(param_1,(double)*(float *)(param_3 + 0x20),param_4,param_5,
                         (float *)(param_3 + 0x14),(float *)(param_3 + 8));
    return bVar1;
  }
  bVar1 = FUN_80078964(param_1,param_2,(double)*(float *)(param_3 + 0x20),param_4,param_5,
                       (float *)(param_3 + 0x14),(float *)(param_3 + 8));
  return bVar1;
}
