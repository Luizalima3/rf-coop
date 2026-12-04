// ===== 801233bc FUN_801233bc =====

void FUN_801233bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  uVar11 = param_9[3];
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  piVar2 = (int *)FUN_801b39d8(puVar1,uVar11 * 0xd0 + 0x10);
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar3 = FUN_80255464(piVar2,FUN_8012353c,FUN_801221f8,0xd0,uVar11);
  }
  param_9[0xd] = (int)piVar3;
  FUN_801614cc(param_9 + 0x10);
  FUN_801614cc(param_9 + 0x6a);
  puVar1 = &DAT_803399d0;
  local_38 = DAT_803399d0;
  local_34 = DAT_803399d4;
  local_30 = DAT_803399d8;
  local_2c = DAT_803399dc;
  uVar4 = DAT_803399d8;
  uVar6 = DAT_803399d4;
  uVar7 = DAT_803399d0;
  uVar13 = FUN_80161708((int)(param_9 + 0x6a),&local_38);
  iVar10 = 0;
  iVar12 = 0;
  iVar9 = 0;
  for (iVar8 = 0; iVar8 < param_9[3]; iVar8 = iVar8 + 1) {
    piVar3 = (int *)(param_9[0xd] + iVar10);
    *(int **)(param_9[0xb] + iVar12) = piVar3;
    iVar5 = param_9[0xc4];
    *(undefined2 *)(piVar3 + 0x2f) = *(undefined2 *)(iVar5 + iVar9);
    FUN_80161c98(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,iVar5,uVar4,
                 uVar6,uVar7,puVar1,in_r9,in_r10);
    *(char *)((int)piVar3 + 0xbf) = (char)*(undefined2 *)(param_9[0xc5] + iVar9);
    uVar13 = FUN_80161a60((int)piVar3);
    piVar3[0x2a] = (int)(param_9 + 0x10);
    iVar10 = iVar10 + 0xd0;
    iVar12 = iVar12 + 4;
    iVar9 = iVar9 + 2;
  }
  iVar9 = 0;
  for (iVar8 = 0; iVar8 < *param_9; iVar8 = iVar8 + 1) {
    uVar4 = FUN_801033bc(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_80571250,param_9[0xf],iVar8,uVar6,uVar7,puVar1,in_r9,in_r10);
    uVar13 = FUN_801894c8((int)param_9,iVar8,uVar4);
    piVar3 = (int *)(param_9[0xb] + iVar9);
    iVar9 = iVar9 + 4;
    *(undefined4 *)(*piVar3 + 0x54) = uVar4;
  }
  FUN_80197454(param_9);
  return;
}
