// ===== 800413c0 FUN_800413c0 =====

void FUN_800413c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 in_stack_fffffff8;
  
  iVar1 = FUN_80045d98(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (iVar1 == 0) {
    FUN_802285e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_nsMovie_cpp_80335be8,0x14b,s_Failed_to_open_the_THP_file_80335c44,in_r6,in_r7,
                 in_r8,in_r9,in_r10,in_stack_fffffff8);
  }
  DAT_8034f808 = 3;
  return;
}
