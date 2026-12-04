// ===== 802b723c FUN_802b723c =====

void FUN_802b723c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17)

{
  undefined1 auStackY_7c [4];
  char local_18 [4];
  undefined4 *local_14;
  undefined1 *local_10;
  
  if (DAT_80570e74 != '\0') {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,s_USB_ERR__80397fb0
                 ,param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_9);
    local_14 = &param_17;
    local_10 = auStackY_7c + 4;
    local_18[0] = '\x01';
    local_18[1] = '\0';
    local_18[2] = '\0';
    local_18[3] = '\0';
    FUN_8025b740(param_9,local_18);
  }
  return;
}
