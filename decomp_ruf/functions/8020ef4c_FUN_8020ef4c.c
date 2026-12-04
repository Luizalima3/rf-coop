// ===== 8020ef4c FUN_8020ef4c =====

void FUN_8020ef4c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,int param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  
  param_9[1] = param_10;
  uVar1 = FUN_801bfb7c(0x15);
  uVar5 = 0;
  piVar2 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *param_9 = (int)piVar2;
  uVar6 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,
                       uVar5,param_12,param_13,param_14,param_15,param_16);
  uVar3 = FUN_801bfa94(0x49);
  iVar4 = FUN_801ebd60(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,
                       0xffffffff,uVar5,param_12,param_13,param_14,param_15,param_16);
  param_9[4] = iVar4;
  uVar3 = FUN_801bfa94(0x4a);
  iVar4 = FUN_801ebd60(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,
                       0xffffffff,uVar5,param_12,param_13,param_14,param_15,param_16);
  param_9[3] = iVar4;
  uVar6 = FUN_8020f18c((int)param_9,param_11);
  iVar4 = FUN_801032a4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *param_9,s_Icn_gTxt_8033c7c8,param_12,param_13,param_14,param_15,param_16);
  param_9[9] = iVar4;
  iVar4 = FUN_801032a4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*param_9,s_Icn_gBtn00_8033c7d1,param_12,param_13,param_14,
                       param_15,param_16);
  param_9[10] = iVar4;
  iVar4 = FUN_801032a4(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*param_9,s_Icn_gBtn10_8033c7dc,param_12,param_13,param_14,
                       param_15,param_16);
  param_9[0xb] = iVar4;
  iVar4 = FUN_801032a4(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*param_9,s_Icn_gBtn11_8033c7e7,param_12,param_13,param_14,
                       param_15,param_16);
  param_9[0xc] = iVar4;
  return;
}
