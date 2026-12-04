// ===== 80079e00 FUN_80079e00 =====

void FUN_80079e00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,byte *param_10,int param_11)

{
  int local_18 [5];
  
  local_18[0] = param_11 + -1;
  FUN_80276528(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,local_18,
               param_10,(int *)0x0);
  *(undefined2 *)(param_9 + local_18[0] * 2) = 0;
  return;
}
