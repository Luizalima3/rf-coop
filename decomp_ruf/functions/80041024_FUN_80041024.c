// ===== 80041024 FUN_80041024 =====

void FUN_80041024(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 in_stack_ffffffe8;
  
  uVar1 = FUN_802550d4((int)param_9);
  if (0x24 < uVar1) {
    FUN_802285e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_nsMovie_cpp_80335be8,0x73,s_TOO_LONG_MOVIE_FILE_NAME_80335bf4,param_12,param_13,
                 param_14,param_15,param_16,in_stack_ffffffe8);
  }
  FUN_8025bd34((uint *)&DAT_8034f81d,param_9);
  DAT_8034f808 = 1;
  DAT_8034f800 = param_10;
  DAT_8034f804 = 0;
  return;
}
