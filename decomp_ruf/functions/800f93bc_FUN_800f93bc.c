// ===== 800f93bc FUN_800f93bc =====

int * FUN_800f93bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int param_9,undefined4 param_10,undefined4 param_11,int param_12,uint param_13,
                  undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_9 + 0xf0);
  *(undefined4 *)(param_9 + 0xf4) = 1;
  FUN_800f7f80(piVar1);
  FUN_800f7f48(piVar1,0);
  FUN_800f7ed8(piVar1,&DAT_80339018);
  piVar1 = FUN_800ffe38(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                        (uint *)s_top_brlyt_8033901d,param_11,param_12,param_13,param_14,param_15,
                        param_16);
  piVar1[0x34] = 1;
  piVar1[0x35] = 1;
  FUN_801030f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fa8edb0,
               (int)piVar1,param_11,param_12,param_13,param_14,param_15,param_16);
  return piVar1;
}
