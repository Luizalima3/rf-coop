// ===== 80233584 FUN_80233584 =====

void FUN_80233584(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,int param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  byte in_cr1;
  undefined8 uVar5;
  undefined8 extraout_f1;
  int local_88;
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  char local_28 [4];
  undefined4 *local_24;
  int *local_20;
  
  if ((bool)(in_cr1 >> 1 & 1)) {
    local_68 = param_1;
    local_60 = param_2;
    local_58 = param_3;
    local_50 = param_4;
    local_48 = param_5;
    local_40 = param_6;
    local_38 = param_7;
    local_30 = param_8;
  }
  local_88 = param_9;
  local_84 = param_10;
  local_80 = param_11;
  local_7c = param_12;
  local_78 = param_13;
  local_74 = param_14;
  local_70 = param_15;
  local_6c = param_16;
  FUN_80230de0();
  FUN_80227208(0x81280000);
  uVar5 = FUN_802271f0(0x812f0000);
  uVar1 = FUN_80227210(4,0x1000);
  local_24 = &param_17;
  local_20 = &local_88;
  iVar4 = 0;
  local_28[0] = '\x02';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  while( true ) {
    *(int *)(uVar1 + iVar4) = param_10;
    iVar4 = iVar4 + 4;
    if (param_10 == 0) break;
    piVar2 = FUN_802550f0(local_28,1);
    param_10 = *piVar2;
  }
  uVar3 = 0;
  uVar5 = FUN_80233140(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,2,param_9,
                       uVar1,0,param_14,param_15,param_16);
  FUN_8022e0f8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)((ulonglong)uVar5 >> 0x20),(int)uVar5,param_9,uVar1,uVar3,param_14,param_15,
               param_16);
  return;
}
