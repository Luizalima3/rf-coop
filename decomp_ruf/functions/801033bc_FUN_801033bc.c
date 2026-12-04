// ===== 801033bc FUN_801033bc =====

void FUN_801033bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  undefined8 uVar2;
  char acStackY_3c [4];
  undefined4 in_stack_ffffffc8;
  
  uVar1 = 0x80340000;
  uVar2 = FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)(acStackY_3c + 4),s__s_02d_8033930e,s_Icn_i_80339308,param_11,0x80340000
                       ,param_14,param_15,param_16,in_stack_ffffffc8);
  thunk_FUN_80103258(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                     acStackY_3c + 4,param_11,uVar1,param_14,param_15,param_16);
  return;
}
