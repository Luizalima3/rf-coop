// ===== 801fa3a4 FUN_801fa3a4 =====

undefined4 *
FUN_801fa3a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 *param_9,undefined4 param_10,uint param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  
  uVar4 = 5;
  param_9[0x32] = &DAT_803771d8;
  uVar3 = 0xc;
  uVar5 = FUN_80255624((int)(param_9 + 10),FUN_80163efc,FUN_80163f08,0xc,5);
  FUN_801f0da4((int)(param_9 + 0x1e));
  piVar1 = FUN_800f9458(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_11,
                        (char *)0x0,0,uVar3,uVar4,param_14,param_15,param_16);
  param_9[0x1c] = piVar1;
  param_9[0x1d] = param_10;
  *param_9 = 0;
  param_9[5] = 0;
  param_9[1] = 0;
  param_9[6] = 0;
  param_9[2] = 0;
  param_9[7] = 0;
  param_9[3] = 0;
  param_9[8] = 0;
  param_9[4] = 0;
  param_9[9] = 0;
  uVar2 = FUN_801032a4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       (int)piVar1,s_Lnk_lPad_00_8033c458,uVar3,uVar4,param_14,param_15,param_16);
  *param_9 = uVar2;
  uVar2 = FUN_801032a4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,param_9[0x1c],s_Lnk_lPad_01_8033c464,uVar3,uVar4,param_14,
                       param_15,param_16);
  param_9[1] = uVar2;
  uVar2 = FUN_801032a4(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,param_9[0x1c],s_Lnk_lPad_02_8033c470,uVar3,uVar4,param_14,
                       param_15,param_16);
  param_9[2] = uVar2;
  uVar2 = FUN_801032a4(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,param_9[0x1c],s_Lnk_lPad_03_8033c47c,uVar3,uVar4,param_14,
                       param_15,param_16);
  param_9[3] = uVar2;
  uVar2 = FUN_801032a4(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,param_9[0x1c],s_Lnk_lPad_04_8033c488,uVar3,uVar4,param_14,
                       param_15,param_16);
  param_9[4] = uVar2;
  uVar2 = FUN_801032a4(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,param_9[0x1c],s_Lnk_lPrev_8033c494,uVar3,uVar4,param_14,
                       param_15,param_16);
  param_9[0x1a] = uVar2;
  uVar2 = FUN_801032a4(extraout_f1_04,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,param_9[0x1c],s_Lnk_lNext_8033c49e,uVar3,uVar4,param_14,
                       param_15,param_16);
  param_9[0x1b] = uVar2;
  FUN_801f0e3c(param_9 + 0x1e,param_9[0x1c]);
  return param_9;
}
