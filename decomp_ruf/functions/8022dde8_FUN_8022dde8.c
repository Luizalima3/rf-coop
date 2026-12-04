// ===== 8022dde8 FUN_8022dde8 =====

void FUN_8022dde8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10,undefined4 param_11,int *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char cVar1;
  undefined4 extraout_r4;
  undefined4 uVar2;
  undefined4 unaff_r30;
  undefined8 uVar3;
  
  cVar1 = FUN_802266a4();
  FUN_802314d4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_80230de0();
  if (cVar1 == -0x7f) {
    FUN_8022eff0();
    uVar3 = FUN_8022d9f0();
    uVar2 = extraout_r4;
    FUN_8022f02c();
    FUN_80232e24(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar2,
                 param_11,param_12,param_13,param_14,param_15,param_16);
  }
  else if (cVar1 == -0x80) {
    FUN_8022eff0();
    uVar3 = FUN_8022d9f0();
    FUN_8022f02c();
    FUN_8022d838(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,DAT_805714f8,
                 param_11,param_12,param_13,param_14,param_15,param_16);
  }
  FUN_8022eff0();
  uVar3 = FUN_8022d9f0();
  if ((DAT_8057144c != 0) || (DAT_805714bc != 0)) {
    FUN_80230ae8();
  }
  uVar3 = FUN_80230c78(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_802285e4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,s_OSReset_c_8037a858,
               0x3d3,s___OSHotReset____Falied_to_reset_s_8037a864,param_12,param_13,param_14,
               param_15,param_16,unaff_r30);
  return;
}
