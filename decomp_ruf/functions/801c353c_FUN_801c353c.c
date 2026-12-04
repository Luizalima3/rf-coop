// ===== 801c353c FUN_801c353c =====

void FUN_801c353c(int *param_1,int param_2)

{
  if (param_2 == 0) {
    if (param_1[0x398] != 0) {
      FUN_80070068((int)(param_1 + 0x386));
    }
  }
  else if (param_1[0x398] == 0) {
    FUN_8006f570((double)FLOAT_80575d38,(double)FLOAT_80575cd8,(int)(param_1 + 0x386),0,
                 &DAT_804890c8,param_1,0,0x2087);
    FUN_80070170((int)(param_1 + 0x386),param_1[0x1c],DAT_80570940,&DAT_804890c8);
    FUN_8006ff58((int)(param_1 + 0x386));
  }
  return;
}
