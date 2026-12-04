// ===== 8013b178 FUN_8013b178 =====

void FUN_8013b178(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 extraout_f1;
  char acStackY_4c [4];
  undefined4 in_stack_ffffffb8;
  undefined *local_38 [4];
  int local_28 [5];
  
  local_28[0] = DAT_8033a388;
  local_28[1] = DAT_8033a38c;
  local_28[2] = DAT_8033a390;
  local_28[3] = DAT_8033a394;
  local_38[0] = PTR_DAT_8033a398;
  local_38[1] = PTR_DAT_8033a39c;
  local_38[2] = PTR_DAT_8033a3a0;
  local_38[3] = PTR_DAT_8033a3a4;
  puVar4 = PTR_DAT_8033a3a4;
  puVar5 = PTR_DAT_8033a3a0;
  puVar7 = PTR_DAT_8033a39c;
  uVar8 = DAT_8033a394;
  uVar9 = DAT_8033a390;
  uVar10 = DAT_8033a38c;
  piVar2 = FUN_800f92e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        local_28[param_9[0xb]]);
  param_9[0xc] = (int)piVar2;
  uVar1 = countLeadingZeros((uint)DAT_80492821 - param_9[0xb]);
  uVar13 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                        uVar1 >> 5,puVar4,puVar5,puVar7,uVar8,uVar9,uVar10);
  iVar12 = 0;
  for (iVar11 = 0; iVar11 < *param_9; iVar11 = iVar11 + 1) {
    iVar6 = iVar11;
    uVar13 = FUN_8025b994(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (int)(acStackY_4c + 4),s_Icn_c_s__02d_8033a417,local_38[param_9[0xb]],
                          iVar11,puVar7,uVar8,uVar9,uVar10,in_stack_ffffffb8);
    piVar2 = thunk_FUN_80103258(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                &DAT_80571250,param_9[0xc],acStackY_4c + 4,iVar6,puVar7,uVar8,uVar9,
                                uVar10);
    FUN_801894c8((int)param_9,iVar11,piVar2);
    uVar3 = FUN_800a7528(param_9[0xb],iVar11 + 1);
    *(undefined4 *)((int)param_9 + iVar12 + 0x98) = uVar3;
    uVar3 = FUN_800a74e4(param_9[0xb],iVar11 + 1);
    *(undefined4 *)((int)param_9 + iVar12 + 0x9c) = uVar3;
    iVar12 = iVar12 + 8;
    uVar13 = extraout_f1;
  }
  FUN_801f0e3c(param_9 + 0x12,param_9[0xc]);
  return;
}
