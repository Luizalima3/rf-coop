// ===== 80292bc4 FUN_80292bc4 =====

undefined4
FUN_80292bc4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            ushort *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  ushort uVar1;
  uint uVar2;
  undefined4 unaff_r30;
  undefined *puVar3;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  
  uVar2 = 0x10;
  puVar3 = (undefined *)0x0;
  uVar1 = *param_9;
  if (uVar1 == 0x170e) {
    FUN_80291f24();
    return 1;
  }
  if (uVar1 < 0x170e) {
    if (uVar1 == 0x170c) {
      FUN_80290d58(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9);
      return 1;
    }
    if (0x170b < uVar1) {
      FUN_80290ecc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                   param_11,0x10,param_13,param_14,param_15,param_16);
      return 1;
    }
  }
  else if (uVar1 < 0x1710) {
    FUN_80290fd0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,0x10,param_13,param_14,param_15,param_16);
    return 1;
  }
  if (uVar1 == 0x1700) {
    uVar2 = FUN_80292dc4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    param_1 = extraout_f1;
  }
  else if (uVar1 == 0x170a) {
    if (param_9[8] == 0xb) {
      uVar2 = FUN_80292dc4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      param_1 = extraout_f1_00;
    }
    else {
      uVar2 = (uint)(byte)(&DAT_8053d93c)[param_9[3]];
    }
  }
  else if (param_9[3] < 0x10) {
    uVar2 = (uint)(byte)(&DAT_8053d93c)[param_9[3]];
  }
  if ((uVar2 & 0xff) != 0x10) {
    puVar3 = &DAT_8053d738 + (uVar2 & 0xff) * 0x20;
  }
  if (4 < DAT_80571b80) {
    uVar2 = uVar2 & 0xff;
    param_1 = FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                           s_bta_hh_hdl_event___handle____d_d_8039316c,(uint)param_9[3],uVar2,
                           param_13,param_14,param_15,param_16,unaff_r30);
  }
  FUN_80292870(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,(uint)*param_9
               ,(int)param_9,uVar2,param_13,param_14,param_15,param_16);
  return 1;
}
