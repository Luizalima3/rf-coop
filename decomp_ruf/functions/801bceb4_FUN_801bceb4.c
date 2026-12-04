// ===== 801bceb4 FUN_801bceb4 =====

void FUN_801bceb4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,int param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  char acStackY_5c [4];
  undefined4 in_stack_ffffffa8;
  int local_48 [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  piVar1 = FUN_800f93bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9[0xd]
                        ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  param_9[0xb] = (int)piVar1;
  FUN_800fed0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar1,0,1,
               param_12,param_13,param_14,param_15,param_16);
  FUN_801f0e3c(param_9 + 0x45,param_9[0xb]);
  FUN_801f100c(param_9 + 0x45,-0x7fcc4792);
  uVar12 = FUN_801f10b8((int)(param_9 + 0x45),0);
  uVar12 = FUN_80163f48(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x10,param_9[0xb],&DAT_80571250,param_12,param_13,param_14,
                        param_15,param_16);
  iVar8 = 0;
  for (iVar9 = 0; iVar9 < *param_9; iVar9 = iVar9 + 1) {
    uVar2 = FUN_801033bc(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_80571250,param_9[0xb],iVar9,param_12,param_13,param_14,param_15,
                         param_16);
    uVar12 = FUN_801894c8((int)param_9,iVar9,uVar2);
    *(undefined4 *)(param_9[0x59] + iVar8 + 0x54) = uVar2;
    iVar3 = param_9[0x59] + iVar8;
    iVar8 = iVar8 + 0xd0;
    *(int **)(iVar3 + 0xa8) = param_9 + 0x5a;
  }
  piVar11 = param_9 + 0xb4;
  piVar10 = local_48;
  iVar8 = 0;
  local_48[0] = DAT_8033b828;
  local_48[1] = DAT_8033b82c;
  local_48[2] = DAT_8033b830;
  local_48[3] = DAT_8033b834;
  local_38 = DAT_8033b838;
  local_34 = DAT_8033b83c;
  local_30 = DAT_8033b840;
  local_2c = DAT_8033b844;
  local_28 = DAT_8033b848;
  local_24 = DAT_8033b84c;
  uVar2 = DAT_8033b83c;
  uVar4 = DAT_8033b838;
  uVar5 = DAT_8033b834;
  uVar6 = DAT_8033b830;
  uVar7 = DAT_8033b82c;
  piVar1 = param_9;
  do {
    uVar12 = FUN_8025b994(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (int)(acStackY_5c + 4),s_Lnk_lTag_02d_8033b876,iVar8,uVar2,uVar4,uVar5,
                          uVar6,uVar7,in_stack_ffffffa8);
    iVar9 = thunk_FUN_801032a4(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               &DAT_80571250,param_9[0xb],acStackY_5c + 4,uVar2,uVar4,uVar5,uVar6,
                               uVar7);
    piVar1[0xb4] = iVar9;
    piVar1[0xcc] = 0;
    uVar12 = extraout_f1;
    iVar9 = FUN_801c0998(DAT_80571398,iVar8 + -1);
    piVar1[0xcd] = iVar9;
    iVar9 = *piVar10;
    piVar1[0xcc] = 0;
    iVar9 = FUN_800f939c(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar9,
                         -0x7fe42f74,(int)piVar11,uVar2,uVar4,uVar5,uVar6,uVar7);
    iVar8 = iVar8 + 1;
    piVar1[0xca] = iVar9;
    piVar1 = piVar1 + 0x1a;
    piVar11 = piVar11 + 0x1a;
    piVar10 = piVar10 + 1;
    uVar12 = extraout_f1_00;
  } while (iVar8 < 10);
  FUN_801906f8(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x13
               ,param_9[0xb],param_9[0xcd] + -4,uVar2,uVar4,uVar5,uVar6,uVar7);
  param_9[0xe] = 1;
  return;
}
