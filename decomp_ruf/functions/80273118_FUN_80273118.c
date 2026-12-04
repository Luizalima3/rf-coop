// ===== 80273118 FUN_80273118 =====

undefined4
FUN_80273118(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,char *param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  byte in_cr1;
  undefined4 local_78;
  char *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  char local_18 [4];
  undefined4 *local_14;
  undefined4 *local_10;
  
  if ((bool)(in_cr1 >> 1 & 1)) {
    local_58 = param_1;
    local_50 = param_2;
    local_48 = param_3;
    local_40 = param_4;
    local_38 = param_5;
    local_30 = param_6;
    local_28 = param_7;
    local_20 = param_8;
  }
  local_78 = param_9;
  local_74 = param_10;
  local_70 = param_11;
  local_6c = param_12;
  local_68 = param_13;
  local_64 = param_14;
  local_60 = param_15;
  local_5c = param_16;
  uVar1 = FUN_802730c4();
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    local_14 = &param_17;
    local_10 = &local_78;
    local_18[0] = '\x02';
    local_18[1] = '\0';
    local_18[2] = '\0';
    local_18[3] = '\0';
    FUN_8025b7b8(-0x7fafcb80,(char *)0x100,param_10,local_18);
    DAT_80571aac = 1;
    DAT_80571aa8 = param_9;
    iVar3 = FUN_8026e898(s__shared2_test2_nanderr_log_8038f720,3,FUN_80273210,0);
    if (iVar3 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
