// ===== 80266f40 FUN_80266f40 =====

void FUN_80266f40(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 auStack_18 [2];
  int local_10;
  
  local_10 = FUN_80266fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  if (local_10 != -1) {
    FUN_80266d5c(local_10);
    FUN_802662d4(auStack_18,2);
    DAT_805026f0 = 0xffffffff;
    FUN_802662ec((int)auStack_18);
  }
  return;
}
