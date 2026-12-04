// ===== 8010ffec FUN_8010ffec =====

void FUN_8010ffec(float *param_1,int param_2,int param_3)

{
  int iVar1;
  
  for (iVar1 = 0; iVar1 < param_2; iVar1 = iVar1 + 1) {
    FUN_80042474(param_1,(float *)(param_3 + 0x40),param_1);
    param_1 = param_1 + 3;
  }
  return;
}
