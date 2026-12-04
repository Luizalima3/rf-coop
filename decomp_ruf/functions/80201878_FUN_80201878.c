// ===== 80201878 FUN_80201878 =====

void FUN_80201878(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined *param_11,int param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  code *pcVar4;
  code *pcVar5;
  uint uVar6;
  undefined8 uVar7;
  
  piVar1 = FUN_800f93bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9[0xe]
                        ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  param_9[0xd] = (int)piVar1;
  FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,1,param_11,
               param_12,param_13,param_14,param_15,param_16);
  FUN_801f0e3c(param_9 + 0x10,param_9[0xd]);
  uVar7 = FUN_801614cc(param_9 + 0x25);
  uVar6 = param_9[3];
  puVar2 = (undefined4 *)FUN_801b3a7c(0);
  pcVar4 = (code *)(uVar6 * 0xd0 + 0x10);
  piVar3 = (int *)FUN_801b39d8(puVar2,(int)pcVar4);
  piVar1 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    pcVar4 = FUN_80201940;
    pcVar5 = FUN_802017d0;
    param_12 = 0xd0;
    piVar1 = FUN_80255464(piVar3,FUN_80201940,FUN_802017d0,0xd0,uVar6);
    param_11 = pcVar5;
    param_13 = uVar6;
  }
  param_9[0x24] = (int)piVar1;
  FUN_8020197c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,pcVar4,param_11
               ,param_12,param_13,param_14,param_15,param_16);
  param_9[0x7f] = 1;
  return;
}
