// ===== 80146bd0 FUN_80146bd0 =====

undefined4
FUN_80146bd0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            byte *param_10,int param_11,undefined4 param_12,undefined4 param_13,undefined1 param_14,
            undefined1 param_15,undefined1 param_16)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_802550d4((int)param_10);
  if (uVar1 < 0x41) {
    FUN_80079e00(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xd04,
                 param_10,0x41);
    uVar2 = FUN_80146c60(param_9,param_9 + 0xd04,param_11,param_12,param_13,param_14,param_15,
                         param_16);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
