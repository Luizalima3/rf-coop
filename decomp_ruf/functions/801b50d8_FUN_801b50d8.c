// ===== 801b50d8 FUN_801b50d8 =====

void FUN_801b50d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,int param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined **ppuVar8;
  undefined **ppuVar9;
  int iVar10;
  undefined **ppuVar11;
  undefined8 uVar12;
  undefined8 extraout_f1;
  undefined *local_48 [4];
  undefined *local_38;
  undefined *local_34;
  undefined *local_30 [4];
  undefined *local_20;
  undefined *local_1c;
  
  piVar1 = FUN_800f93bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9[0xe]
                        ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  param_9[0xb] = (int)piVar1;
  uVar12 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,1,
                        param_11,param_12,param_13,param_14,param_15,param_16);
  uVar12 = FUN_80163f48(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x2e,param_9[0xb],&DAT_80571250,param_12,param_13,param_14,
                        param_15,param_16);
  ppuVar9 = &PTR_s_Icn_nFace00_8033b610;
  local_30[0] = PTR_s_Icn_nFace00_8033b610;
  local_30[1] = PTR_s_Icn_nFace01_8033b614;
  local_30[2] = PTR_s_Icn_nFace02_8033b618;
  local_30[3] = PTR_s_Icn_nFace03_8033b61c;
  local_20 = PTR_s_Icn_nFace04_8033b620;
  local_1c = PTR_s_Icn_nFace05_8033b624;
  puVar5 = PTR_s_Icn_nFace02_8033b618;
  puVar6 = PTR_s_Icn_nFace01_8033b614;
  puVar7 = PTR_s_Icn_nFace00_8033b610;
  puVar2 = (undefined4 *)FUN_801b3a7c(0);
  iVar3 = FUN_801b39d8(puVar2,*param_9 << 2);
  param_9[100] = iVar3;
  ppuVar8 = local_30;
  iVar10 = 0;
  for (iVar3 = 0; iVar3 < *param_9; iVar3 = iVar3 + 1) {
    uVar4 = FUN_801032a4(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_80571250,param_9[0xb],*ppuVar8,puVar5,puVar6,puVar7,ppuVar9,param_16);
    ppuVar8 = ppuVar8 + 1;
    *(undefined4 *)(param_9[100] + iVar10) = uVar4;
    iVar10 = iVar10 + 4;
    uVar12 = extraout_f1;
  }
  ppuVar8 = &PTR_s_Icn_iList_00_8033b688;
  ppuVar11 = local_48;
  local_48[0] = PTR_s_Icn_iList_00_8033b688;
  local_48[1] = PTR_s_Icn_iList_01_8033b68c;
  local_48[2] = PTR_s_Icn_iList_02_8033b690;
  local_48[3] = PTR_s_Icn_iList_03_8033b694;
  local_38 = PTR_s_Icn_iList_04_8033b698;
  local_34 = PTR_s_Icn_iList_05_8033b69c;
  puVar5 = PTR_s_Icn_iList_01_8033b68c;
  puVar6 = PTR_s_Icn_iList_00_8033b688;
  for (iVar3 = 0; iVar3 < *param_9; iVar3 = iVar3 + 1) {
    uVar4 = FUN_801032a4(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_80571250,param_9[0xb],*ppuVar11,puVar5,puVar6,ppuVar8,ppuVar9,param_16
                        );
    uVar12 = FUN_801894c8((int)param_9,iVar3,uVar4);
    ppuVar11 = ppuVar11 + 1;
  }
  FUN_801906f8(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x31,
               param_9[0xb],(param_9[3] / param_9[1] - param_9[2]) + 1,puVar5,puVar6,ppuVar8,ppuVar9
               ,param_16);
  param_9[0xd] = 1;
  return;
}
