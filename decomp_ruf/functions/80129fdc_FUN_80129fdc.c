// ===== 80129fdc FUN_80129fdc =====

void FUN_80129fdc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined **ppuVar6;
  undefined8 uVar7;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined *local_28 [6];
  
  piVar1 = FUN_800f92e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x603);
  *(int **)(param_9 + 0x2c) = piVar1;
  uVar7 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,1,
                       param_11,param_12,param_13,param_14,param_15,param_16);
  piVar1 = FUN_80103258(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                        *(int *)(param_9 + 0x2c),s_Lnk_lStart_80339ec9,param_12,param_13,param_14,
                        param_15,param_16);
  uVar7 = FUN_801894c8(param_9,0,piVar1);
  piVar1 = FUN_80103258(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                        *(int *)(param_9 + 0x2c),s_Lnk_lCont_80339ed4,param_12,param_13,param_14,
                        param_15,param_16);
  uVar7 = FUN_801894c8(param_9,1,piVar1);
  piVar1 = FUN_80103258(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                        *(int *)(param_9 + 0x2c),s_Lnk_lMem_80339ede,param_12,param_13,param_14,
                        param_15,param_16);
  uVar7 = FUN_801894c8(param_9,2,piVar1);
  uVar2 = FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x2c),s_Icn_iList_00_80339ee7,param_12,param_13,param_14,
                       param_15,param_16);
  *(undefined4 *)(param_9 + 0x3c) = uVar2;
  uVar2 = FUN_801032a4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*(int *)(param_9 + 0x2c),s_Icn_iList_01_80339ef4,param_12,
                       param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x40) = uVar2;
  uVar2 = FUN_801032a4(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*(int *)(param_9 + 0x2c),s_Icn_iList_02_80339f01,param_12,
                       param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x44) = uVar2;
  ppuVar6 = local_28;
  iVar4 = 0;
  local_28[0] = PTR_s_bg_in_80339eb0;
  local_28[1] = PTR_s_bg_idle_80339eb4;
  local_28[2] = PTR_s_bg_out_80339eb8;
  iVar5 = param_9;
  do {
    iVar3 = FUN_800fe848(*(int *)(param_9 + 0x2c),*ppuVar6,(char *)0x0);
    iVar4 = iVar4 + 1;
    *(int *)(iVar5 + 0x30) = iVar3;
    ppuVar6 = ppuVar6 + 1;
    iVar5 = iVar5 + 4;
  } while (iVar4 < 3);
  return;
}
