// ===== 8013681c FUN_8013681c =====

void FUN_8013681c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r4;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 extraout_f1;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  uVar1 = FUN_801bfb7c(10);
  uVar7 = 0;
  piVar2 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  param_9[0xe] = (int)piVar2;
  uVar12 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,
                        uVar7,param_12,param_13,param_14,param_15,param_16);
  FUN_801906f8(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xc4,
               param_9[0xe],(param_9[3] / param_9[1] - param_9[2]) + 1,param_12,param_13,param_14,
               param_15,param_16);
  uVar1 = param_9[3];
  puVar3 = (undefined4 *)FUN_801b3a7c(0);
  piVar4 = (int *)FUN_801b39d8(puVar3,uVar1 * 0xd0 + 0x10);
  piVar2 = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    piVar2 = FUN_80255464(piVar4,FUN_8016172c,FUN_801617b8,0xd0,uVar1);
  }
  param_9[0xd] = (int)piVar2;
  param_9[0x113] = param_9[3];
  FUN_801614cc(param_9 + 0xf);
  FUN_801614cc(param_9 + 0x69);
  puVar3 = &DAT_8033a258;
  local_38 = DAT_8033a258;
  local_34 = DAT_8033a25c;
  local_30 = DAT_8033a260;
  local_2c = DAT_8033a264;
  iVar8 = DAT_8033a25c;
  uVar7 = DAT_8033a258;
  uVar12 = FUN_80161708((int)(param_9 + 0x69),&local_38);
  iVar5 = FUN_801032a4(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       param_9[0xe],s_Lnk_lSort_8033a305,iVar8,uVar7,puVar3,param_15,param_16);
  uVar12 = FUN_801e6264(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0xf6,0xc,iVar5,iVar8,uVar7,puVar3,param_15,param_16);
  iVar11 = 0;
  param_9[0x112] = 0;
  iVar10 = 0;
  iVar9 = 0;
  for (iVar5 = 0; iVar5 < param_9[3]; iVar5 = iVar5 + 1) {
    iVar8 = param_9[0xb];
    uVar6 = 4;
    *(int *)(iVar8 + iVar9) = param_9[0xd] + iVar10;
    piVar2 = *(int **)(param_9[0xb] + iVar9);
    uVar12 = FUN_80004338((uint)(piVar2 + 0x2f),(int)&DAT_80499240 + iVar11,4);
    FUN_80161c98(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,extraout_r4,
                 uVar6,iVar8,uVar7,puVar3,param_15,param_16);
    uVar12 = FUN_80161a60((int)piVar2);
    piVar2[0x2a] = (int)(param_9 + 0xf);
    iVar10 = iVar10 + 0xd0;
    iVar9 = iVar9 + 4;
    iVar11 = iVar11 + 4;
  }
  iVar9 = 0;
  for (iVar5 = 0; iVar5 < *param_9; iVar5 = iVar5 + 1) {
    uVar6 = FUN_801033bc(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_80571250,param_9[0xe],iVar5,iVar8,uVar7,puVar3,param_15,param_16);
    uVar12 = FUN_801894c8((int)param_9,iVar5,uVar6);
    piVar2 = (int *)(param_9[0xb] + iVar9);
    iVar9 = iVar9 + 4;
    *(undefined4 *)(*piVar2 + 0x54) = uVar6;
  }
  FUN_80197454(param_9);
  return;
}
