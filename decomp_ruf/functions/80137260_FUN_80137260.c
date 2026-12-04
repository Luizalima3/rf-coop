// ===== 80137260 FUN_80137260 =====

void FUN_80137260(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar12;
  uint uVar13;
  undefined8 uVar14;
  int iStackY_6c;
  uint uVar15;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  char acStack_48 [52];
  
  FUN_801614cc(param_9 + 0x10);
  FUN_801614cc(param_9 + 0x70);
  puVar11 = &DAT_8033a268;
  local_58 = DAT_8033a268;
  local_54 = DAT_8033a26c;
  local_50 = DAT_8033a270;
  local_4c = DAT_8033a274;
  uVar14 = FUN_80161708((int)(param_9 + 0x70),&local_58);
  uVar5 = DAT_8033a280;
  uVar9 = DAT_8033a27c;
  uVar13 = DAT_8033a278;
  uVar15 = DAT_8033a278;
  piVar2 = FUN_800f92e8(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(int *)(acStack_48 + param_9[0xdf] * 4 + -0x20));
  param_9[0xf] = (int)piVar2;
  uVar14 = FUN_800fef2c(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,
                        uVar5,uVar9,uVar13,puVar11,in_r9,in_r10);
  FUN_80163f48(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x6c,
               param_9[0xf],&DAT_80571250,uVar9,uVar13,puVar11,in_r9,in_r10);
  uVar14 = FUN_801f0e3c(param_9 + 0xcb,param_9[0xf]);
  uVar12 = param_9[3];
  puVar3 = (undefined4 *)FUN_801b3a7c(0);
  piVar4 = (int *)FUN_801b39d8(puVar3,uVar12 * 0xd0 + 0x10);
  piVar2 = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    piVar2 = FUN_80255464(piVar4,FUN_8016172c,FUN_801617b8,0xd0,uVar12);
    uVar13 = uVar12;
  }
  param_9[0xd] = (int)piVar2;
  iVar6 = 0;
  iVar7 = 0;
  param_9[0xe] = param_9[3];
  for (iVar10 = 0; iVar10 < param_9[3]; iVar10 = iVar10 + 1) {
    iVar1 = param_9[0xd] + iVar6;
    iVar6 = iVar6 + 0xd0;
    *(int *)(param_9[0xb] + iVar7) = iVar1;
    iVar7 = iVar7 + 4;
  }
  iVar6 = 0;
  if (0 < param_9[3]) {
    for (; iVar6 < param_9[3]; iVar6 = iVar6 + 1) {
      pcVar8 = s_Icn_i_8033a30f;
      iVar7 = iVar6;
      uVar14 = FUN_8025b994(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (int)acStack_48,s__s_02d_8033a315,s_Icn_i_8033a30f,iVar6,uVar13,puVar11,
                            in_r9,in_r10,uVar15);
      uVar14 = FUN_80228554(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            &DAT_8033a31c,acStack_48,pcVar8,iVar7,uVar13,puVar11,in_r9,in_r10,uVar15
                           );
      piVar2 = thunk_FUN_80103258(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  &DAT_80571250,param_9[0xf],acStack_48,iVar7,uVar13,puVar11,in_r9,
                                  in_r10);
      uVar14 = FUN_801894c8((int)param_9,iVar6,piVar2);
    }
  }
  FUN_80197454(param_9);
  iVar6 = 0;
  for (iVar7 = 0; uVar13 = param_9[3], iVar7 < (int)uVar13; iVar7 = iVar7 + 1) {
    piVar2 = (int *)(param_9[0xb] + iVar6);
    iVar6 = iVar6 + 4;
    *(int **)(*piVar2 + 0xa8) = param_9 + 0x10;
  }
  puVar3 = (undefined4 *)FUN_801b3a7c(0);
  piVar4 = (int *)FUN_801b39d8(puVar3,uVar13 * 0xd0 + 0x10);
  piVar2 = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    piVar2 = FUN_80255464(piVar4,FUN_8016172c,FUN_801617b8,0xd0,uVar13);
  }
  param_9[0x6f] = (int)piVar2;
  iVar7 = 0;
  for (iVar6 = 0; iVar6 < param_9[3]; iVar6 = iVar6 + 1) {
    iVar10 = param_9[0x6f];
    *(int **)(iVar10 + iVar7 + 0xa8) = param_9 + 0x70;
    uVar5 = FUN_801894d8(param_9,iVar6);
    *(undefined4 *)(iVar10 + iVar7 + 0x54) = uVar5;
    iVar7 = iVar7 + 0xd0;
  }
  param_9[0xca] = 0;
  param_9[0x6b] = 0;
  return;
}
