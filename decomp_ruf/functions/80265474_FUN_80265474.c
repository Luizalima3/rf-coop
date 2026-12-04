// ===== 80265474 FUN_80265474 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80265474(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  undefined4 in_stack_fffffff8;
  
  if (DAT_80571a04 == 0) {
    uVar1 = FUN_80226610(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         DAT_80570c18,param_10,param_11,param_12,param_13,param_14,param_15,param_16
                         ,in_stack_fffffff8);
    DAT_80500b50 = 0xffffffff;
    DAT_80500b30 = 0xffffffff;
    DAT_80500b10 = 0xffffffff;
    DAT_80500af0 = 0xffffffff;
    DAT_8038f2e4 = 0;
    FUN_802660d8(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,&DAT_8038f2e0,
                 &DAT_80500af0,&DAT_80500000,0xffffffff,param_14,param_15,param_16);
    do {
    } while ((_DAT_cd006434 & 1) != 0);
    _DAT_cd006434 = 0x80000000;
    FUN_8022c2fc(0x14,FUN_80264f28);
    FUN_8022c6c0(0x800);
    FUN_80265e14();
    FUN_80265e14();
    FUN_80265e14();
    FUN_80265e14();
    DAT_80571a04 = 1;
  }
  return;
}
