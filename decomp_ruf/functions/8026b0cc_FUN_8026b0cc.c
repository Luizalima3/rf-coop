// ===== 8026b0cc FUN_8026b0cc =====

undefined4
FUN_8026b0cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined8 uVar2;
  undefined4 in_stack_ffffffe8;
  
  uVar2 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_Devkit_set_to____ld_8033db90,param_9,param_11,param_12,param_13,param_14,
                       param_15,param_16,in_stack_ffffffe8);
  uVar2 = FUN_80228554(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_MetroTRK___Sizeof_Reply____ld_by_8033dba8,0x40,param_11,param_12,param_13,
                       param_14,param_15,param_16,in_stack_ffffffe8);
  DAT_80502ca0 = 0;
  if (param_9 == 2) {
    FUN_80228554(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_MetroTRK___Set_to_BBA_8033dbd0,extraout_r4,param_11,param_12,param_13,param_14,
                 param_15,param_16,in_stack_ffffffe8);
    DAT_8038f4b8 = (code *)&LAB_8026b368;
    uVar1 = 0;
    DAT_80502ca0 = 1;
    DAT_8038f4d0 = &LAB_8026b358;
    DAT_8038f4d4 = &LAB_8026b350;
    DAT_8038f4c8 = (code *)&LAB_8026b348;
    DAT_8038f4cc = (code *)&LAB_8026b340;
    DAT_8038f4c0 = &LAB_8026b360;
    DAT_8038f4c4 = (code *)&LAB_8026b338;
    DAT_8038f4d8 = (code *)&LAB_8026b330;
    DAT_8038f4dc = (code *)&LAB_8026b328;
    DAT_8038f4bc = (code *)0x0;
  }
  else if (param_9 == 1) {
    FUN_80228554(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_MetroTRK___Set_to_NDEV_hardware_8033dbe8,extraout_r4,param_11,param_12,param_13,
                 param_14,param_15,param_16,in_stack_ffffffe8);
    DAT_8038f4b8 = FUN_8026b5a8;
    DAT_8038f4d0 = &LAB_8026b57c;
    uVar1 = 0;
    DAT_8038f4d4 = &LAB_8026b574;
    DAT_8038f4c8 = FUN_8026b4c0;
    DAT_8038f4cc = FUN_8026b44c;
    DAT_8038f4c0 = &LAB_8026b5a0;
    DAT_8038f4c4 = FUN_8026b394;
    DAT_8038f4d8 = FUN_8026b428;
    DAT_8038f4dc = FUN_8026b404;
    DAT_8038f4bc = FUN_8026b370;
  }
  else {
    uVar2 = FUN_80228554(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_MetroTRK___Set_to_UNKNOWN_hardwa_8033dc0c,param_9,param_11,param_12,
                         param_13,param_14,param_15,param_16,in_stack_ffffffe8);
    uVar2 = FUN_80228554(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_MetroTRK___Invalid_hardware_ID_p_8033dc38,extraout_r4_00,param_11,
                         param_12,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
    FUN_80228554(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_MetroTRK___Defaulting_to_GDEV_Ha_8033dc68,extraout_r4_01,param_11,param_12,
                 param_13,param_14,param_15,param_16,in_stack_ffffffe8);
    uVar1 = 1;
  }
  return uVar1;
}
