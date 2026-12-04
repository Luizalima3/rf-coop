// ===== 8022d838 FUN_8022d838 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8022d838(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  int local_18 [4];
  
  FUN_8022c2b0();
  FUN_80227208(0x81280000);
  uVar1 = FUN_802271f0(0x812f0000);
  local_18[0] = 0;
  DAT_805714b0 = _DAT_80003194;
  FUN_8022a118(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
               param_9 | 0x80000000,local_18,0x80000000,param_13,param_14,param_15,param_16);
  return;
}
