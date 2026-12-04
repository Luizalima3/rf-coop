// ===== 801bb634 FUN_801bb634 =====

void FUN_801bb634(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,int param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined2 local_18;
  undefined1 local_16;
  undefined1 local_15;
  
  piVar3 = FUN_800f93bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9[0x6a],param_10,param_11,param_12,param_13,param_14,param_15,param_16
                       );
  param_9[0x68] = (int)piVar3;
  FUN_800fed0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar3,0,1,
               param_12,param_13,param_14,param_15,param_16);
  uVar11 = FUN_801614cc(param_9 + 0xe);
  uVar10 = param_9[3];
  puVar4 = (undefined4 *)FUN_801b3a7c(0);
  piVar5 = (int *)FUN_801b39d8(puVar4,uVar10 * 0xd0 + 0x10);
  piVar3 = (int *)0x0;
  if (piVar5 != (int *)0x0) {
    piVar3 = FUN_80255464(piVar5,FUN_8016172c,FUN_801617b8,0xd0,uVar10);
    param_13 = uVar10;
  }
  param_9[0xd] = (int)piVar3;
  iVar6 = 0;
  iVar8 = 0;
  for (iVar9 = 0; iVar9 < param_9[3]; iVar9 = iVar9 + 1) {
    iVar2 = param_9[0xd] + iVar6;
    iVar6 = iVar6 + 0xd0;
    *(int *)(param_9[0xb] + iVar8) = iVar2;
    iVar8 = iVar8 + 4;
  }
  local_18 = 0x2e8;
  iVar6 = 0;
  local_16 = 1;
  iVar8 = 0x1ce;
  local_15 = 1;
  do {
    bVar1 = false;
    if ((0x1cd < iVar8) && (iVar8 < 0x1f8)) {
      bVar1 = true;
    }
    if (bVar1) {
      uVar10 = countLeadingZeros((byte)(&DAT_80498f66)[iVar8] - 1);
      uVar10 = uVar10 >> 5;
    }
    else {
      uVar10 = 0;
    }
    if (uVar10 != 0) {
      local_18 = (undefined2)iVar8;
      FUN_80004338(*(int *)(param_9[0xb] + iVar6) + 0xbc,(uint)&local_18,4);
      uVar11 = FUN_80161a60(*(int *)(param_9[0xb] + iVar6));
      piVar3 = (int *)(param_9[0xb] + iVar6);
      iVar6 = iVar6 + 4;
      *(int **)(*piVar3 + 0xa8) = param_9 + 0xe;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 0x1f8);
  iVar8 = 0;
  for (iVar6 = 0; iVar6 < *param_9; iVar6 = iVar6 + 1) {
    uVar7 = FUN_801033bc(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_80571250,param_9[0x68],iVar6,iVar9,param_13,param_14,param_15,param_16
                        );
    uVar11 = FUN_801894c8((int)param_9,iVar6,uVar7);
    piVar3 = (int *)(param_9[0xb] + iVar8);
    iVar8 = iVar8 + 4;
    *(undefined4 *)(*piVar3 + 0x54) = uVar7;
  }
  FUN_80197454(param_9);
  param_9[0x6b] = 1;
  return;
}
