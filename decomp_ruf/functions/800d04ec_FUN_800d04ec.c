// ===== 800d04ec FUN_800d04ec =====

void FUN_800d04ec(double param_1,double param_2,double param_3,double param_4,int param_5,
                 undefined4 param_6,undefined4 *param_7)

{
  FUN_800cfd98(param_1,param_2,param_3,param_4,param_5 + 0x24,param_7);
  *(undefined4 *)(param_5 + 0x20) = param_6;
  *(undefined4 *)(param_5 + 0x48) = 0;
  *(undefined4 *)(param_5 + 0x50) = 0;
  *(undefined4 *)(param_5 + 0x58) = 4;
  *(float *)(param_5 + 100) = (float)param_2;
  *(undefined4 *)(param_5 + 0x6c) = 0;
  *(undefined1 *)(param_5 + 0x1c) = 0x81;
  FUN_800ce5b4(param_5,1,0,0);
  return;
}
