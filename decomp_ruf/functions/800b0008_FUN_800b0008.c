// ===== 800b0008 FUN_800b0008 =====

double FUN_800b0008(int param_1,float *param_2)

{
  double dVar1;
  
  dVar1 = FUN_800b42e4(param_1,param_2);
  if ((*(byte *)(param_1 + 0x358) >> 5 & 1) != 0) {
    dVar1 = (double)param_2[1];
  }
  return dVar1;
}
