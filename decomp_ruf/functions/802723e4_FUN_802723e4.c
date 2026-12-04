// ===== 802723e4 FUN_802723e4 =====

int FUN_802723e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,undefined4 param_10,undefined *param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_r4;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined4 uStackY_1c;
  undefined4 in_stack_ffffffe8;
  undefined4 local_14;
  
  uVar5 = FUN_8022c2b0();
  uVar3 = (undefined4)uVar5;
  if (DAT_80571aa0 == 1) {
    FUN_8022c2d8();
    iVar1 = -3;
  }
  else if (DAT_80571aa0 == 2) {
    FUN_8022c2d8();
    iVar1 = 0;
  }
  else {
    DAT_80571aa0 = 1;
    uVar2 = FUN_8022c2d8();
    iVar1 = FUN_8026d950(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,uVar3
                         ,param_11,param_12,param_13,param_14,param_15,param_16);
    if (iVar1 == 0) {
      iVar1 = FUN_802de0e8();
      if (iVar1 == 0) {
        iVar1 = FUN_802de670((undefined4 *)((int)register0x00000004 + -0x18));
      }
      if (iVar1 == 0) {
        param_11 = &DAT_80503420;
        iVar1 = FUN_802de5d8(in_stack_ffffffe8,local_14,0x80503420);
        uVar3 = local_14;
      }
      if (iVar1 == 0) {
        param_1 = FUN_8025bd34((uint *)&DAT_8038f580,(uint *)&DAT_80503420);
        uVar3 = extraout_r4;
      }
      FUN_802de13c();
      if (iVar1 != 0) {
        FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_Failed_to_set_home_directory__8038f650,uVar3,param_11,param_12,param_13,
                     param_14,param_15,param_16,in_stack_ffffffe8);
      }
      uVar4 = FUN_8022d8b8(-0x7fc70a40);
      uVar5 = FUN_8022c2b0();
      uVar3 = (undefined4)uVar5;
      DAT_80571aa0 = 2;
      FUN_8022c2d8();
      FUN_80226610(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80570c40,uVar3,
                   param_11,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
      iVar1 = 0;
    }
    else {
      FUN_8022c2b0();
      DAT_80571aa0 = 0;
      FUN_8022c2d8();
      iVar1 = FUN_802721bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1);
    }
  }
  return iVar1;
}
