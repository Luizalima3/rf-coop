// ===== 801e62ec FUN_801e62ec =====

void FUN_801e62ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  
  pcVar3 = s_Icn_gBtn00_8033c0fd;
  param_9[0x1a] = 1;
  iVar1 = FUN_801032a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250
                       ,*param_9,s_Icn_gBtn00_8033c0fd,param_12,param_13,param_14,param_15,param_16)
  ;
  param_9[0x17] = iVar1;
  uVar4 = extraout_f1;
  uVar2 = FUN_801bfa94(0x49);
  iVar1 = FUN_801ebd60(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,
                       0xffffffff,pcVar3,param_12,param_13,param_14,param_15,param_16);
  param_9[0x18] = iVar1;
  param_9[0x19] = -1;
  return;
}
