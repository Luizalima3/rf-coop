// ===== 80185a10 FUN_80185a10 =====

void FUN_80185a10(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_8007ae84(param_9 + 0xf);
  iVar4 = 0;
  iVar7 = 0;
  iVar6 = 0;
  uVar2 = extraout_r4;
  for (iVar5 = 0; iVar5 < param_9[3]; iVar5 = iVar5 + 1) {
    *(int *)(param_9[0xb] + iVar6) = param_9[0xd] + iVar7;
    FUN_80161c98(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int **)(param_9[0xb] + iVar6),uVar2,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    iVar3 = *(int *)(param_9[0xb] + iVar6);
    FUN_80161ac4(iVar3);
    *(undefined2 *)(iVar3 + 0xbc) = 0x2e8;
    param_11 = 4;
    *(undefined1 *)(iVar3 + 0xbe) = 0;
    *(undefined1 *)(iVar3 + 0xbf) = 0;
    FUN_80004338(*(int *)(param_9[0xb] + iVar6) + 0xbc,(int)&DAT_80499240 + iVar4,4);
    uVar8 = FUN_80161a60(*(int *)(param_9[0xb] + iVar6));
    iVar7 = iVar7 + 0xd0;
    iVar4 = iVar4 + 4;
    piVar1 = (int *)(param_9[0xb] + iVar6);
    iVar6 = iVar6 + 4;
    *(int **)(*piVar1 + 0xa8) = param_9 + 0xf;
    uVar2 = extraout_r4_00;
  }
  iVar4 = 0;
  for (iVar5 = 0; iVar5 < *param_9; iVar5 = iVar5 + 1) {
    uVar2 = FUN_801033bc(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250
                         ,param_9[0xe],iVar5,param_12,param_13,param_14,param_15,param_16);
    uVar8 = FUN_801894c8((int)param_9,iVar5,uVar2);
    piVar1 = (int *)(param_9[0xb] + iVar4);
    iVar4 = iVar4 + 4;
    *(undefined4 *)(*piVar1 + 0x54) = uVar2;
  }
  FUN_80197454(param_9);
  param_9[0x115] = 1;
  return;
}
