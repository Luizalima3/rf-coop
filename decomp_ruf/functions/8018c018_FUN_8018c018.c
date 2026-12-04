// ===== 8018c018 FUN_8018c018 =====

undefined4
FUN_8018c018(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  int local_18;
  undefined4 local_14;
  undefined *local_10;
  
  FUN_80056b64((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
  FUN_800a7ae0();
  uVar1 = FUN_800a796c(0,1);
  FUN_800a6d5c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x31,param_11,
               param_12,param_13,param_14,param_15,param_16);
  local_18 = DAT_8036fe30;
  local_14 = DAT_8036fe34;
  local_10 = PTR_FUN_8036fe38;
  FUN_8018d124(param_9,&local_18);
  return 1;
}
