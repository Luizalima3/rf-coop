// ===== 801ae2c4 FUN_801ae2c4 =====

void FUN_801ae2c4(int param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x1c))(param_2,param_1 + 0x1c);
  FUN_801c353c(param_2,0);
  param_2[0x34d] = 1;
  param_2[0x27] = param_2[0x27] & 0xfbffffff;
  param_2[0x34c] = 0;
  param_2[0x5f] = DAT_804890c8;
  param_2[0x60] = DAT_804890cc;
  param_2[0x61] = DAT_804890d0;
  return;
}
