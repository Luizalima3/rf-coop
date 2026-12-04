// ===== 800fa904 FUN_800fa904 =====

void FUN_800fa904(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined **ppuVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined **ppuVar10;
  int iVar11;
  uint *puVar12;
  undefined8 extraout_f1;
  undefined8 uVar13;
  uint local_84 [4];
  undefined4 local_74;
  undefined *local_70 [4];
  undefined *local_60;
  undefined *local_5c;
  undefined *local_58 [4];
  undefined *local_48;
  undefined *local_44;
  int local_40 [7];
  
  iVar6 = *(int *)(*(int *)(param_9 + 0x1c) + 0xc40);
  *(int *)(param_9 + 0x30) = iVar6;
  piVar1 = FUN_80103258(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        &DAT_80571250,iVar6,s_Lnk_lRight_80339180,param_12,param_13,param_14,
                        param_15,param_16);
  piVar2 = (int *)FUN_8018925c(0x458);
  uVar13 = extraout_f1;
  if (piVar2 != (int *)0x0) {
    FUN_80184f54(piVar2,(int)piVar1);
  }
  *(int **)(param_9 + 0x28) = piVar2;
  ppuVar7 = &PTR_s_Lnk_lHands_803390b0;
  ppuVar10 = local_58;
  piVar1 = local_40;
  iVar6 = 0;
  local_58[0] = PTR_s_Lnk_lHands_803390b0;
  local_58[1] = PTR_s_Lnk_lTool_803390b4;
  local_58[2] = PTR_s_Lnk_lHead_803390b8;
  local_58[3] = PTR_s_Lnk_lNeck_803390bc;
  local_48 = PTR_s_Lnk_lChest_803390c0;
  local_44 = PTR_s_Lnk_lArm_803390c4;
  puVar8 = PTR_s_Lnk_lTool_803390b4;
  puVar9 = PTR_s_Lnk_lHands_803390b0;
  do {
    piVar2 = FUN_80103258(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          &DAT_80571250,*(int *)(param_9 + 0x30),*ppuVar10,ppuVar7,puVar8,puVar9,
                          param_15,param_16);
    iVar6 = iVar6 + 1;
    *piVar1 = (int)piVar2;
    ppuVar10 = ppuVar10 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar6 < 6);
  piVar1 = (int *)FUN_8018925c(0x468);
  if (piVar1 != (int *)0x0) {
    FUN_80183a70(piVar1,local_40);
  }
  *(int **)(param_9 + 0x24) = piVar1;
  FUN_8014b810(*(int *)(param_9 + 0x1c) + 0x44c,(uint)DAT_80499240);
  (**(code **)(*(int *)(*(int *)(param_9 + 0x28) + 0x28) + 0x14))();
  uVar13 = (**(code **)(*(int *)(*(int *)(param_9 + 0x24) + 0x28) + 0x14))();
  ppuVar7 = &PTR_s_eq_Hand__803390f8;
  *(undefined4 *)(*(int *)(param_9 + 0x24) + 0x14) = *(undefined4 *)(param_9 + 0x28);
  ppuVar10 = local_70;
  iVar11 = 0;
  *(undefined4 *)(*(int *)(param_9 + 0x28) + 0x14) = *(undefined4 *)(param_9 + 0x24);
  local_70[0] = PTR_s_eq_Hand__803390f8;
  local_70[1] = PTR_s_eq_Wep__803390fc;
  local_70[2] = PTR_s_eq_Head__80339100;
  local_70[3] = PTR_s_eq_Neck__80339104;
  local_60 = PTR_s_eq_Chest__80339108;
  local_5c = PTR_s_eq_Arm__8033910c;
  puVar8 = PTR_s_eq_Wep__803390fc;
  puVar9 = PTR_s_eq_Hand__803390f8;
  iVar6 = param_9;
  do {
    iVar3 = FUN_800fe848(*(int *)(param_9 + 0x30),*ppuVar10,&DAT_8033918b);
    *(int *)(iVar6 + 0x1290) = iVar3;
    iVar3 = FUN_800fe848(*(int *)(param_9 + 0x30),*ppuVar10,s_index_8033918f);
    *(int *)(iVar6 + 0x1294) = iVar3;
    iVar3 = FUN_800fe848(*(int *)(param_9 + 0x30),*ppuVar10,&DAT_80339195);
    *(int *)(iVar6 + 0x1298) = iVar3;
    iVar3 = FUN_800fe848(*(int *)(param_9 + 0x30),*ppuVar10,s_idbak_80339199);
    iVar11 = iVar11 + 1;
    *(int *)(iVar6 + 0x129c) = iVar3;
    ppuVar10 = ppuVar10 + 1;
    iVar6 = iVar6 + 0x10;
  } while (iVar11 < 6);
  piVar1 = FUN_80103258(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250
                        ,*(int *)(param_9 + 0x30),s_Lnk_xModel_8033919f,ppuVar7,puVar8,puVar9,
                        param_15,param_16);
  uVar4 = FUN_801bfb7c(0x1b);
  *(undefined4 *)(param_9 + 0x12f0) = uVar4;
  uVar4 = FUN_801bfb7c(7);
  *(undefined4 *)(param_9 + 0x12f4) = uVar4;
  FUN_80210c88(param_9 + 0x70,piVar1);
  FUN_80210c90(param_9 + 0x70,*(undefined4 *)(param_9 + 0x12f0));
  (**(code **)(*(int *)(param_9 + 0x70) + 0x48))(param_9 + 0x70,0,&DAT_804890c8,&DAT_804890d4);
  FUN_80210878((int *)(param_9 + 0x70),0);
  puVar12 = local_84;
  iVar11 = 1;
  iVar6 = 4;
  local_84[0] = DAT_80339114;
  local_84[1] = DAT_80339118;
  local_84[2] = DAT_8033911c;
  local_84[3] = DAT_80339120;
  local_74 = DAT_80339124;
  do {
    FUN_80210c98(param_9 + 0x70,
                 (uint)*(ushort *)
                        (*(int *)(*(int *)(*(int *)(param_9 + 0x24) + 0x2c) + iVar6) + 0xbc),
                 *puVar12);
    iVar11 = iVar11 + 1;
    puVar12 = puVar12 + 1;
    iVar6 = iVar6 + 4;
  } while (iVar11 < 6);
  piVar1 = (int *)FUN_800f80f8(0x20);
  if (piVar1 != (int *)0x0) {
    FUN_800f8170(piVar1,(uint *)0x0);
    piVar1[7] = param_9;
    *piVar1 = (int)&DAT_803606ac;
  }
  FUN_800f8658(param_9 + 0x34,(int)piVar1);
  puVar5 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_800f8170(puVar5,(uint *)0x0);
    puVar5[7] = param_9;
    *puVar5 = &DAT_80360688;
  }
  FUN_800f8658(param_9 + 0x34,(int)puVar5);
  puVar5 = (undefined4 *)FUN_800f80f8(100);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_800f8170(puVar5,(uint *)0x0);
    puVar5[7] = param_9;
    *puVar5 = &DAT_80360664;
    FUN_800f82d0(puVar5 + 8);
    puVar5[0x17] = 0;
  }
  FUN_800f8658(param_9 + 0x34,(int)puVar5);
  puVar5 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_800f8170(puVar5,(uint *)0x0);
    puVar5[7] = param_9;
    *puVar5 = &DAT_80360640;
  }
  FUN_800f8658(param_9 + 0x34,(int)puVar5);
  puVar5 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_800f8170(puVar5,(uint *)0x0);
    puVar5[7] = param_9;
    *puVar5 = &DAT_8036061c;
  }
  FUN_800f8658(param_9 + 0x34,(int)puVar5);
  puVar5 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_800f8170(puVar5,(uint *)0x0);
    puVar5[7] = param_9;
    *puVar5 = &DAT_803605f8;
  }
  FUN_800f8658(param_9 + 0x34,(int)puVar5);
  FUN_800f832c((undefined4 *)(param_9 + 0x34),piVar1);
  return;
}
