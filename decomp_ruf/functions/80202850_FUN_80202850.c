// ===== 80202850 FUN_80202850 =====

void FUN_80202850(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,int param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  
  piVar1 = FUN_800f93bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9[0xe]
                        ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  param_9[0xd] = (int)piVar1;
  FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,1,param_11,
               param_12,param_13,param_14,param_15,param_16);
  FUN_801f0e3c(param_9 + 0x10,param_9[0xd]);
  uVar10 = FUN_801614cc(param_9 + 0x25);
  uVar8 = param_9[3];
  puVar2 = (undefined4 *)FUN_801b3a7c(0);
  piVar3 = (int *)FUN_801b39d8(puVar2,uVar8 * 0xd0 + 0x10);
  piVar1 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    param_12 = 0xd0;
    piVar1 = FUN_80255464(piVar3,FUN_802029d0,FUN_802027a8,0xd0,uVar8);
    param_13 = uVar8;
  }
  param_9[0x24] = (int)piVar1;
  iVar9 = 0;
  iVar7 = 0;
  iVar6 = 0;
  for (iVar5 = 0; iVar5 < param_9[3]; iVar5 = iVar5 + 1) {
    param_12 = param_9[0xb];
    *(int *)(param_12 + iVar6) = param_9[0x24] + iVar7;
    FUN_80004338(*(int *)(param_9[0xb] + iVar6) + 0xbc,(int)&DAT_80499330 + iVar9,4);
    uVar10 = FUN_80161a60(*(int *)(param_9[0xb] + iVar6));
    iVar7 = iVar7 + 0xd0;
    iVar9 = iVar9 + 4;
    piVar1 = (int *)(param_9[0xb] + iVar6);
    iVar6 = iVar6 + 4;
    *(int **)(*piVar1 + 0xa8) = param_9 + 0x25;
  }
  iVar6 = 0;
  for (iVar5 = 0; iVar5 < *param_9; iVar5 = iVar5 + 1) {
    uVar4 = FUN_801033bc(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_80571250,param_9[0xd],iVar5,param_12,param_13,param_14,param_15,
                         param_16);
    uVar10 = FUN_801894c8((int)param_9,iVar5,uVar4);
    piVar1 = (int *)(param_9[0xb] + iVar6);
    iVar6 = iVar6 + 4;
    *(undefined4 *)(*piVar1 + 0x54) = uVar4;
  }
  FUN_80197454(param_9);
  param_9[0x7f] = 1;
  return;
}
