// ===== 8012d7f8 FUN_8012d7f8 =====

void FUN_8012d7f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,int param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined8 extraout_f1;
  undefined1 auStackY_1c [4];
  undefined4 in_stack_ffffffe8;
  
  piVar1 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0x2c) = piVar1;
  piVar1 = (int *)FUN_801032a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               &DAT_80571250,(int)piVar1,s_Txt_mRoom_8033a049,param_12,param_13,
                               param_14,param_15,param_16);
  FUN_8025b994(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)(auStackY_1c + 4),&DAT_8033a053,param_11 + 1,param_12,param_13,param_14,param_15
               ,param_16,in_stack_ffffffe8);
  FUN_802e4518(*piVar1,(int)(auStackY_1c + 4));
  return;
}
