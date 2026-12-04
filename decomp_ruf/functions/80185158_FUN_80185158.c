// ===== 80185158 FUN_80185158 =====

void FUN_80185158(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 extraout_r4;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  uVar1 = FUN_801bfb7c(10);
  piVar2 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  param_9[0xe] = (int)piVar2;
  iVar3 = FUN_801032a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250
                       ,(int)piVar2,s_Lnk_lSort_8033a936,param_12,param_13,param_14,param_15,
                       param_16);
  uVar9 = FUN_801e6264(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       param_9 + 0xf8,0xc,iVar3,param_12,param_13,param_14,param_15,param_16);
  param_9[0x114] = 0;
  FUN_800fed0c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9[0xe],0,1,
               param_12,param_13,param_14,param_15,param_16);
  FUN_801614cc(param_9 + 0xf);
  FUN_801614cc(param_9 + 0x69);
  puVar7 = &DAT_8033a8e8;
  local_28 = DAT_8033a8e8;
  local_24 = DAT_8033a8ec;
  local_20 = DAT_8033a8f0;
  local_1c = DAT_8033a8f4;
  uVar6 = DAT_8033a8ec;
  uVar1 = DAT_8033a8e8;
  uVar9 = FUN_80161708((int)(param_9 + 0x69),&local_28);
  uVar8 = param_9[3];
  puVar4 = (undefined4 *)FUN_801b3a7c(0);
  piVar5 = (int *)FUN_801b39d8(puVar4,uVar8 * 0xd0 + 0x10);
  piVar2 = (int *)0x0;
  if (piVar5 != (int *)0x0) {
    uVar6 = 0xd0;
    piVar2 = FUN_80255464(piVar5,FUN_801852b4,FUN_801852f0,0xd0,uVar8);
    uVar1 = uVar8;
  }
  param_9[0xd] = (int)piVar2;
  iVar3 = (param_9[3] / param_9[1] - param_9[2]) + 1;
  uVar9 = FUN_801906f8(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xc6,
                       param_9[0xe],iVar3,uVar6,uVar1,puVar7,param_15,param_16);
  FUN_80185a10(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,extraout_r4,
               iVar3,uVar6,uVar1,puVar7,param_15,param_16);
  param_9[0x115] = 1;
  return;
}
