// ===== 8022debc FUN_8022debc =====

void FUN_8022debc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined4 uStackY_3c;
  int in_stack_ffffffc8;
  undefined1 auStack_30 [5];
  undefined1 local_2b;
  char local_2a;
  undefined1 local_29;
  
  uVar3 = FUN_802314d4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_80230de0();
  uVar4 = FUN_80239944(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_802317a0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)auStack_30,
               (int)uVar4,param_11,param_12,param_13,param_14,param_15,param_16);
  iVar1 = FUN_80239710(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (iVar1 == 2) {
    if (((local_2a == '\x01') && (uVar2 = FUN_8022eaa0((undefined4 *)(auStack_30 + -8)), uVar2 != 0)
        ) && (in_stack_ffffffc8 == 0)) {
      local_2a = 1;
    }
    else {
      local_2a = 2;
    }
  }
  else {
    local_2a = 3;
  }
  local_2b = 3;
  local_29 = param_9;
  FUN_8022ebbc();
  FUN_802316bc(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)auStack_30);
  FUN_8022eff0();
  FUN_8022d9f0();
  FUN_8022f02c();
  FUN_8022980c();
  FUN_8022eff0();
  uVar3 = FUN_802415c4();
  if ((DAT_8057144c != 0) || (DAT_805714bc != 0)) {
    FUN_80230ae8();
  }
  uVar3 = FUN_80230c78(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_802285e4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,s_OSReset_c_8037a858,
               0x3d3,s___OSHotReset____Falied_to_reset_s_8037a864,param_12,param_13,param_14,
               param_15,param_16,in_stack_ffffffc8);
  return;
}
