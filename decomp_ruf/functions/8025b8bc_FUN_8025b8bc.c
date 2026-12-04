// ===== 8025b8bc FUN_8025b8bc =====

void FUN_8025b8bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,char *param_10,char *param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17)

{
  char *pcVar1;
  byte in_cr1;
  int local_98;
  char *local_94;
  char *local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  int local_38;
  char *local_34;
  undefined4 local_30;
  char local_2c [4];
  undefined4 *local_28;
  int *local_24;
  
  if ((bool)(in_cr1 >> 1 & 1)) {
    local_78 = param_1;
    local_70 = param_2;
    local_68 = param_3;
    local_60 = param_4;
    local_58 = param_5;
    local_50 = param_6;
    local_48 = param_7;
    local_40 = param_8;
  }
  local_28 = &param_17;
  local_24 = &local_98;
  local_2c[0] = '\x03';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  local_30 = 0;
  local_98 = param_9;
  local_94 = param_10;
  local_90 = param_11;
  local_8c = param_12;
  local_88 = param_13;
  local_84 = param_14;
  local_80 = param_15;
  local_7c = param_16;
  local_38 = param_9;
  local_34 = param_10;
  pcVar1 = FUN_8025ae20(FUN_8025b6d4,&local_38,param_11,local_2c);
  if (param_9 != 0) {
    if (pcVar1 < param_10) {
      pcVar1[param_9] = '\0';
    }
    else if (param_10 != (char *)0x0) {
      param_10[param_9 + -1] = '\0';
    }
  }
  return;
}
