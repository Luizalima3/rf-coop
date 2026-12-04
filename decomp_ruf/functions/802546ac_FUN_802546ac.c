// ===== 802546ac FUN_802546ac =====

void FUN_802546ac(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,int param_7)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  if (param_7 == 0) {
    param_2 = (double)(float)(param_2 - (double)FLOAT_80576d58);
  }
  *(float *)(DAT_80576c88 + 0x544) = (float)param_1;
  *(float *)(iVar1 + 0x548) = (float)param_2;
  *(float *)(iVar1 + 0x54c) = (float)param_3;
  *(float *)(iVar1 + 0x550) = (float)param_4;
  *(float *)(iVar1 + 0x554) = (float)param_5;
  *(float *)(iVar1 + 0x558) = (float)param_6;
  *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 0x10000000;
  return;
}
