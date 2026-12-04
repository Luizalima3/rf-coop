// ===== 8029a5fc FUN_8029a5fc =====

undefined4
FUN_8029a5fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 *param_9)

{
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 in_stack_fffffff8;
  
  DAT_8053f264 = *param_9;
  DAT_8053f268 = param_9[1];
  DAT_8053f26c = param_9[2];
  DAT_8053f270 = param_9[3];
  DAT_8053f274 = param_9[4];
  DAT_8053f278 = param_9[5];
  if (3 < DAT_80540118) {
    FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                 s_BTM_Sec__application_registered_80394200,DAT_8053f264,&DAT_8053d958,in_r7,in_r8,
                 in_r9,in_r10,in_stack_fffffff8);
  }
  return 1;
}
