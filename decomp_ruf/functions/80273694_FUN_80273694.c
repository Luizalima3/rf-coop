// ===== 80273694 FUN_80273694 =====

void FUN_80273694(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r4;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined4 in_stack_fffffff8;
  
  uVar5 = FUN_8022c2b0();
  uVar3 = (undefined4)uVar5;
  if (DAT_80571ac6 == '\0') {
    DAT_80571ac6 = '\x01';
    DAT_80571ab0 = 1;
    FUN_8022c2d8();
    FUN_80226610(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80570c80,uVar3,
                 param_11,param_12,param_13,param_14,param_15,param_16,in_stack_fffffff8);
    uVar4 = FUN_8022efd4(&DAT_80503780);
    uVar3 = extraout_r4;
    uVar1 = FUN_80225448();
    if ((uVar1 & 0x10000000) != 0) {
      DAT_80571ac4 = 1;
    }
    iVar2 = FUN_802723e4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,uVar3,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    if ((iVar2 != 0) ||
       (iVar2 = FUN_80273850(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             0x80503920,0x4000,0), iVar2 != 0)) {
      DAT_80571ab0 = 2;
    }
  }
  else {
    FUN_8022c2d8();
  }
  return;
}
