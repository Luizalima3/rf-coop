// ===== 8022e0f8 FUN_8022e0f8 =====

void FUN_8022e0f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  undefined1 auStackY_2c [4];
  undefined4 in_stack_ffffffd8;
  
  FUN_802317a0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (uint)(auStackY_2c + 4),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  FUN_8022ebbc();
  FUN_802316bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (uint)(auStackY_2c + 4));
  FUN_8022980c();
  FUN_8022eff0();
  uVar1 = FUN_802415c4();
  if ((DAT_8057144c != 0) || (DAT_805714bc != 0)) {
    FUN_80230ae8();
  }
  uVar1 = FUN_80230c78(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar1 = FUN_802285e4(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_OSReset_c_8037a858,0x3d3,s___OSHotReset____Falied_to_reset_s_8037a864,
                       param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
  FUN_802285e4(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,s_OSReset_c_8037a858,
               0x3bb,s___OSReturnToMenu____Falied_to_bo_8037aa30,param_12,param_13,param_14,param_15
               ,param_16,in_stack_ffffffd8);
  return;
}
