// ===== 8025e640 FUN_8025e640 =====

uint FUN_8025e640(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,ushort *param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17)

{
  uint uVar1;
  byte in_cr1;
  int local_98;
  uint local_94;
  ushort *local_90;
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
  uint local_34;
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
  uVar1 = FUN_8025dc90(FUN_8025e5d4,&local_38,param_11,local_2c);
  if (-1 < (int)uVar1) {
    if (uVar1 < param_10) {
      *(undefined2 *)(param_9 + uVar1 * 2) = 0;
    }
    else {
      uVar1 = 0xffffffff;
      *(undefined2 *)(param_9 + param_10 * 2 + -2) = 0;
    }
  }
  return uVar1;
}
