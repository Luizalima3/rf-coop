// ===== 8004b72c FUN_8004b72c =====

void FUN_8004b72c(undefined4 *param_1,int param_2,uint param_3,uint param_4,uint param_5,
                 undefined4 param_6)

{
  undefined4 uVar1;
  
  *(char *)(param_1 + 1) = (char)param_2;
  *(short *)(param_1 + 2) = (short)param_3;
  *(short *)((int)param_1 + 10) = (short)param_4;
  *param_1 = param_6;
  *(char *)((int)param_1 + 5) = (char)param_5;
  *(undefined2 *)((int)param_1 + 6) = 0;
  uVar1 = FUN_8004b7f4(param_2,param_3,param_4,param_5);
  param_1[3] = uVar1;
  return;
}
