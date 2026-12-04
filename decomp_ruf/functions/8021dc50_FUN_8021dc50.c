// ===== 8021dc50 FUN_8021dc50 =====

undefined4
FUN_8021dc50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  char acStackY_4c [4];
  undefined4 in_stack_ffffffb8;
  char acStack_38 [16];
  int local_28 [5];
  
  uVar8 = FUN_80100188(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&DAT_804b9d30,0x804c0000,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  FUN_80119d6c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x44),extraout_r4,param_11,param_12,param_13,param_14,
               param_15,param_16);
  uVar8 = FUN_8011a004(param_9 + 0x44,0);
  piVar7 = local_28;
  puVar5 = (undefined4 *)(param_9 + 0x14d8);
  iVar4 = 0;
  local_28[0] = DAT_8033c870;
  local_28[1] = DAT_8033c874;
  local_28[2] = DAT_8033c878;
  iVar6 = param_9;
  do {
    piVar1 = FUN_800f92e8(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*piVar7);
    *(int **)(iVar6 + 0x14d0) = piVar1;
    uVar8 = FUN_801f0e3c(puVar5,piVar1);
    iVar4 = iVar4 + 1;
    iVar6 = iVar6 + 0x58;
    puVar5 = puVar5 + 0x16;
    piVar7 = piVar7 + 1;
  } while (iVar4 < 3);
  uVar8 = FUN_80163f48(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x14c4),*(int *)(param_9 + 0x14d0),&DAT_80571250,param_12,
                       param_13,param_14,param_15,param_16);
  pcVar3 = s_Lnk_lMtop00_8033c900;
  uVar2 = FUN_801032a4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x14d0),s_Lnk_lMtop00_8033c900,param_12,param_13,param_14,
                       param_15,param_16);
  *(undefined4 *)(param_9 + 0x152c) = uVar2;
  uVar8 = FUN_80119ffc(param_9 + 0x44,uVar2);
  uVar8 = FUN_80119f48(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x44),extraout_r4_00,pcVar3,param_12,param_13,
                       param_14,param_15,param_16);
  uVar2 = FUN_801032a4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x14d0),s_Lnk_lMtop01_8033c90c,param_12,param_13,param_14,
                       param_15,param_16);
  *(undefined4 *)(param_9 + 0x1584) = uVar2;
  (**(code **)(*(int *)(param_9 + 0x1068) + 0x14))(param_9 + 0x1040);
  uVar8 = (**(code **)(*(int *)(param_9 + 0x4b4) + 0x14))(param_9 + 0x48c);
  iVar6 = 0;
  do {
    iVar4 = iVar6;
    uVar8 = FUN_8025b994(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)acStack_38,s__s_02d_8033c922,s_Lnk_lAnm__8033c918,iVar6,param_13,
                         param_14,param_15,param_16,in_stack_ffffffb8);
    uVar2 = thunk_FUN_801032a4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               &DAT_80571250,*(int *)(param_9 + 0x14d0),acStack_38,iVar4,param_13,
                               param_14,param_15,param_16);
    uVar8 = FUN_801894c8(param_9 + 0x48c,iVar6,uVar2);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x20);
  iVar6 = 0;
  do {
    iVar4 = iVar6;
    uVar8 = FUN_8025b994(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)(acStackY_4c + 4),s__s_02d_8033c922,s_Lnk_lPict__8033c929,iVar6,
                         param_13,param_14,param_15,param_16,in_stack_ffffffb8);
    uVar2 = thunk_FUN_801032a4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               &DAT_80571250,*(int *)(param_9 + 0x14d0),acStackY_4c + 4,iVar4,
                               param_13,param_14,param_15,param_16);
    uVar8 = FUN_801894c8(param_9 + 0x1040,iVar6,uVar2);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0xc);
  puVar5 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_800f8170(puVar5,(uint *)0x0);
    puVar5[7] = param_9;
    *puVar5 = &DAT_8037898c;
  }
  FUN_800f8658(param_9 + 0x44c,(int)puVar5);
  puVar5 = (undefined4 *)FUN_800f80f8(0x5c);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_800f8170(puVar5,(uint *)0x0);
    puVar5[7] = param_9;
    *puVar5 = &DAT_80378968;
    FUN_800f82d0(puVar5 + 8);
  }
  FUN_800f8658(param_9 + 0x44c,(int)puVar5);
  puVar5 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_800f8170(puVar5,(uint *)0x0);
    puVar5[7] = param_9;
    *puVar5 = &DAT_80378944;
  }
  FUN_800f8658(param_9 + 0x44c,(int)puVar5);
  FUN_800f8544((int *)(param_9 + 0x44c),0);
  return 1;
}
