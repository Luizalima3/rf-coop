// ===== 80085790 FUN_80085790 =====

void FUN_80085790(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar6;
  
  FUN_80089874(param_9);
  *param_9 = param_10;
  uVar1 = FUN_80081034();
  param_9[1] = uVar1 & 0xff;
  puVar2 = FUN_8007d150(*param_9);
  piVar3 = (int *)FUN_800545e4();
  uVar4 = 0;
  piVar5 = (int *)0x0;
  uVar6 = FUN_80050edc(piVar3,*(int *)(puVar2 + param_9[1] * 8 + 0x14),0);
  param_9[0x8a4] = (int)((ulonglong)uVar6 >> 0x20);
  FUN_80050b14(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar6,
               uVar4,piVar5,param_13,param_14,param_15,param_16);
  FUN_8008584c((int)param_9);
  piVar3 = (int *)FUN_80083e38();
  uVar4 = 0;
  piVar5 = (int *)0x0;
  uVar6 = FUN_80050edc(piVar3,*(int *)(puVar2 + param_9[1] * 8 + 0x10),0);
  param_9[0x8a3] = (int)((ulonglong)uVar6 >> 0x20);
  uVar6 = FUN_80050b14(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                       (int)uVar6,uVar4,piVar5,param_13,param_14,param_15,param_16);
  FUN_80085908(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}
