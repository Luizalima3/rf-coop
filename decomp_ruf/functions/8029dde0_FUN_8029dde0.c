// ===== 8029dde0 FUN_8029dde0 =====

void FUN_8029dde0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  
  local_f = *param_9;
  local_10 = param_9[1];
  local_11 = param_9[2];
  local_12 = param_9[3];
  local_13 = param_9[4];
  local_14 = param_9[5];
  local_16 = param_9[6];
  local_17 = param_9[7];
  local_18 = param_9[8];
  if ((byte)param_9[9] == 1) {
    FUN_8029b75c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_14,
                 (uint)&local_18,1,param_12,param_13,param_14,param_15,param_16);
  }
  else {
    FUN_80299b70(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_14,&local_18
                 ,(uint)(byte)param_9[9],param_12,param_13,param_14,param_15,param_16);
  }
  return;
}
