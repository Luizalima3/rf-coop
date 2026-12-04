// ===== 80190d20 FUN_80190d20 =====

void FUN_80190d20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  char acStackY_5c [4];
  undefined4 in_stack_ffffffa8;
  int local_48 [4];
  undefined4 local_38;
  undefined4 local_34;
  int local_30 [4];
  undefined4 local_20;
  undefined4 local_1c;
  
  uVar1 = FUN_801bfb7c(5);
  uVar6 = 0;
  piVar2 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 8) = piVar2;
  uVar13 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,
                        uVar6,param_12,param_13,param_14,param_15,param_16);
  uVar6 = FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 8),s_Lnk_lTitle_8033ac80,param_12,param_13,param_14,
                       param_15,param_16);
  *(undefined4 *)(param_9 + 4) = uVar6;
  uVar13 = extraout_f1;
  uVar1 = FUN_801bfb7c(6);
  piVar2 = FUN_800f9458(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0xc) = piVar2;
  FUN_800fe848((int)piVar2,s_ttl_in_8033ac8b,(char *)0x0);
  uVar13 = FUN_800ff574(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  *(undefined4 *)(param_9 + 0x150) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x154) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x15c) = 0;
  *(undefined4 *)(param_9 + 0x158) = 0;
  *(undefined4 *)(param_9 + 0x160) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x164) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x16c) = 0;
  *(undefined4 *)(param_9 + 0x168) = 0;
  *(undefined4 *)(param_9 + 0x170) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x174) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x17c) = 0;
  *(undefined4 *)(param_9 + 0x178) = 0;
  *(undefined4 *)(param_9 + 0x180) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x184) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x18c) = 0;
  *(undefined4 *)(param_9 + 0x188) = 0;
  *(undefined4 *)(param_9 + 400) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x194) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x19c) = 0;
  *(undefined4 *)(param_9 + 0x198) = 0;
  *(undefined4 *)(param_9 + 0x1a0) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x1a4) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x1ac) = 0;
  *(undefined4 *)(param_9 + 0x1a8) = 0;
  *(undefined4 *)(param_9 + 0x1b0) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x1b4) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x1bc) = 0;
  *(undefined4 *)(param_9 + 0x1b8) = 0;
  puVar10 = &DAT_8033ac68;
  local_30[0] = DAT_8033ac50;
  local_30[1] = DAT_8033ac54;
  local_30[2] = DAT_8033ac58;
  local_30[3] = DAT_8033ac5c;
  local_20 = DAT_8033ac60;
  local_1c = DAT_8033ac64;
  local_48[0] = DAT_8033ac68;
  local_48[1] = DAT_8033ac6c;
  local_48[2] = DAT_8033ac70;
  local_48[3] = DAT_8033ac74;
  local_38 = DAT_8033ac78;
  local_34 = DAT_8033ac7c;
  iVar9 = DAT_8033ac68;
  uVar6 = DAT_8033ac64;
  uVar11 = DAT_8033ac60;
  if (param_10 == 0) {
    uVar5 = DAT_8033ac70;
    uVar7 = DAT_8033ac6c;
    uVar3 = FUN_801bfa94(0x4c);
    iVar4 = FUN_801ebd60(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,
                         0xffffffff,uVar5,uVar7,iVar9,puVar10,uVar6,uVar11);
    *(int *)(param_9 + 0x14c) = iVar4;
    uVar3 = FUN_801bfa94(0x4b);
    iVar4 = FUN_801ebd60(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,
                         0xffffffff,uVar5,uVar7,iVar9,puVar10,uVar6,uVar11);
    *(int *)(param_9 + 0x148) = iVar4;
  }
  else {
    uVar5 = DAT_8033ac70;
    uVar7 = DAT_8033ac6c;
    iVar4 = FUN_801ebc04(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         local_30[param_10],DAT_8033ac74,DAT_8033ac70,DAT_8033ac6c,DAT_8033ac68,
                         &DAT_8033ac68,DAT_8033ac64,DAT_8033ac60);
    *(int *)(param_9 + 0x14c) = iVar4;
    iVar4 = FUN_801ebc04(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         local_48[param_10],local_48,uVar5,uVar7,iVar9,puVar10,uVar6,uVar11);
    *(int *)(param_9 + 0x148) = iVar4;
  }
  iVar12 = 0;
  iVar4 = param_9;
  do {
    iVar8 = iVar12;
    uVar13 = FUN_8025b994(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (int)(acStackY_5c + 4),s__s_02d_8033aca9,s_Icn_cPicon__8033ac92,iVar12,
                          iVar9,puVar10,uVar6,uVar11,in_stack_ffffffa8);
    uVar5 = thunk_FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               &DAT_80571250,*(int *)(param_9 + 0xc),acStackY_5c + 4,iVar8,iVar9,
                               puVar10,uVar6,uVar11);
    *(undefined4 *)(iVar4 + 0x158) = uVar5;
    iVar8 = iVar12;
    uVar13 = FUN_8025b994(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (int)(acStackY_5c + 4),s__s_02d_8033aca9,s_Icn_cPname_8033ac9e,iVar12,
                          iVar9,puVar10,uVar6,uVar11,in_stack_ffffffa8);
    uVar5 = thunk_FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               &DAT_80571250,*(int *)(param_9 + 0xc),acStackY_5c + 4,iVar8,iVar9,
                               puVar10,uVar6,uVar11);
    iVar12 = iVar12 + 1;
    *(undefined4 *)(iVar4 + 0x15c) = uVar5;
    iVar4 = iVar4 + 0x10;
    uVar13 = extraout_f1_01;
  } while (iVar12 < 7);
  iVar4 = FUN_801032a4(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*(int *)(param_9 + 8),s_Lnk_lArwL_8033acb0,iVar8,iVar9,puVar10,
                       uVar6,uVar11);
  FUN_801e6264(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x60),0x16,iVar4,iVar8,iVar9,puVar10,uVar6,uVar11);
  uVar13 = FUN_801e6354(param_9 + 0x60,3);
  iVar4 = FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 8),s_Lnk_lArwR_8033acba,iVar8,iVar9,puVar10,uVar6,uVar11);
  FUN_801e6264(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0xd4),0x17,iVar4,iVar8,iVar9,puVar10,uVar6,uVar11);
  FUN_801e6354(param_9 + 0xd4,2);
  FUN_801f0e3c((undefined4 *)(param_9 + 0x10),*(undefined4 *)(param_9 + 0xc));
  FUN_801f100c((int *)(param_9 + 0x10),-0x7fcc5375);
  FUN_801f10b8(param_9 + 0x10,0);
  *(undefined4 *)(param_9 + 0x1c0) = 0;
  return;
}
