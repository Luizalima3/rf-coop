// ===== 800f2830 thunk_FUN_800412e8 =====

uint thunk_FUN_800412e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                       undefined4 param_9,undefined4 param_10,undefined4 param_11,
                       undefined4 param_12,undefined4 param_13,undefined4 param_14,
                       undefined4 param_15,undefined4 param_16)

{
  char cVar1;
  undefined4 extraout_r4;
  undefined8 uVar2;
  undefined4 in_stack_fffffff8;
  
  DAT_8034f7f4 = FUN_8003c9d0();
  cVar1 = FUN_80047138();
  if (cVar1 == '\x06') {
    uVar2 = FUN_8004197c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    uVar2 = FUN_80228554(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80335c20
                         ,extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16,
                         in_stack_fffffff8);
    FUN_802285e4(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_nsMovie_cpp_80335be8,0x127,s_Error_happen_80335c37,param_12,param_13,param_14,
                 param_15,param_16,in_stack_fffffff8);
  }
  (*(code *)(&PTR_LAB_8034f7c0)[DAT_8034f808])();
  FUN_8003abc0();
  return (-DAT_8034f808 | DAT_8034f808) >> 0x1f;
}
