// ===== 80119d6c FUN_80119d6c =====

void FUN_80119d6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (param_9[0x101] == 0) {
    uVar1 = FUN_801bfb7c(2);
    piVar2 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                          (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
    uVar3 = FUN_801032a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_80571250,(int)piVar2,s_Icn_iHold_8033955c,param_12,param_13,param_14,
                         param_15,param_16);
    FUN_801614cc(param_9 + 0x3a);
    param_9[0x1b] = uVar3;
    param_9[0x30] = param_9 + 0x3a;
    FUN_801614cc(param_9 + 0x94);
    puVar6 = &DAT_80339538;
    local_28 = DAT_80339538;
    local_24 = DAT_8033953c;
    local_20 = DAT_80339540;
    local_1c = DAT_80339544;
    uVar3 = DAT_8033953c;
    uVar5 = DAT_80339538;
    uVar7 = FUN_80161708((int)(param_9 + 0x94),&local_28);
    iVar4 = FUN_800fe7c4((int)piVar2,s_top_idle_brlan_80339566);
    param_9[1] = iVar4;
    iVar4 = FUN_800fe848((int)piVar2,s_hold_L_80339575,(char *)0x0);
    param_9[3] = iVar4;
    iVar4 = FUN_800fe848((int)piVar2,s_hold_R_8033957c,(char *)0x0);
    param_9[2] = iVar4;
    iVar4 = FUN_800fe7c4((int)piVar2,s_top_point_brlan_80339583);
    param_9[4] = iVar4;
    iVar4 = FUN_800fe7c4((int)piVar2,s_top_swap_brlan_80339593);
    param_9[5] = iVar4;
    *param_9 = piVar2;
    param_9[0xee] = 0;
    uVar7 = FUN_800fed0c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar2,0
                         ,1,uVar3,uVar5,puVar6,param_15,param_16);
    uVar7 = FUN_800ff574(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_80163f48(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xef,
                 (int)piVar2,&DAT_80571250,uVar3,uVar5,puVar6,param_15,param_16);
    param_9[0xf2] = 0;
    param_9[0xfd] = 1;
    param_9[0x101] = 1;
  }
  return;
}
