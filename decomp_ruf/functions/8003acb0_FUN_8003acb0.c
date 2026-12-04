// ===== 8003acb0 FUN_8003acb0 =====

undefined4 * FUN_8003acb0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  param_1[1] = param_2;
  *param_1 = param_3;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0x20;
  *(undefined1 *)((int)param_1 + 0x19) = 0x20;
  *(undefined1 *)((int)param_1 + 0x1a) = 0x40;
  *(undefined1 *)((int)param_1 + 0x1b) = 0xff;
  FUN_8003ac00((int)param_1,param_1 + 7,param_2 + -0x1c,(int)param_1,0,0);
  return param_1;
}
