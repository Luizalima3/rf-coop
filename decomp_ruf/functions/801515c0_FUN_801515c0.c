// ===== 801515c0 FUN_801515c0 =====

void FUN_801515c0(int param_1,int *param_2)

{
  double dVar1;
  int local_18 [3];
  
  FUN_800b5248((double)FLOAT_80574820,(int)param_2,1,1,0,0,0);
  FUN_800aeaf0(param_2,0x3b,0xffffffff,&DAT_804890c8);
  FUN_800aeaf0(param_2,0x4b,0xffffffff,&DAT_804890c8);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  local_18[0] = (**(code **)(*param_2 + 0x19c))(param_2);
  dVar1 = FUN_8014995c(local_18);
  param_2[0x354] = (int)(float)dVar1;
  return;
}
