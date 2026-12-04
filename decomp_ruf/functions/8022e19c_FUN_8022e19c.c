// ===== 8022e19c FUN_8022e19c =====

void FUN_8022e19c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar1;
  undefined4 in_stack_fffffff8;
  
  if ((DAT_8057144c != 0) || (DAT_805714bc != 0)) {
    FUN_80230ae8();
  }
  uVar1 = FUN_80230c78(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_802285e4(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,s_OSReset_c_8037a858,
               0x3d3,s___OSHotReset____Falied_to_reset_s_8037a864,in_r6,in_r7,in_r8,in_r9,in_r10,
               in_stack_fffffff8);
  return;
}
