// ===== 8013a238 FUN_8013a238 =====

undefined4
FUN_8013a238(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 extraout_r4;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  
  uVar9 = FUN_80100188(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&DAT_804b9d30,0x804c0000,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  FUN_80119d6c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x198),extraout_r4,param_11,param_12,param_13,param_14,
               param_15,param_16);
  FUN_8011a004(param_9 + 0x198,1);
  iVar7 = 0;
  iVar8 = 0;
  do {
    piVar1 = (int *)FUN_8018925c(0x188);
    if (piVar1 != (int *)0x0) {
      FUN_8013b118(piVar1,iVar7);
    }
    *(int **)(param_9 + iVar8 + 0x44) = piVar1;
    uVar9 = (**(code **)(piVar1[10] + 0x14))(piVar1);
    iVar7 = iVar7 + 1;
    iVar8 = iVar8 + 4;
  } while (iVar7 < 4);
  FUN_80141170(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x14);
  uVar4 = (uint)DAT_80492821;
  *(uint *)(param_9 + 0x5f0) = uVar4;
  FUN_8013baa0(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x54),uVar4);
  iVar7 = 0;
  iVar8 = 0;
  do {
    FUN_8013afd4(param_9 + iVar8 + 0x68,iVar7);
    uVar9 = (**(code **)(*(int *)(param_9 + iVar8 + 0x90) + 0x14))();
    iVar7 = iVar7 + 1;
    iVar8 = iVar8 + 0x8c;
  } while (iVar7 < 2);
  piVar1 = FUN_800f92e8(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x651);
  *(int **)(param_9 + 0x180) = piVar1;
  uVar9 = FUN_800fef2c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,1,
                       param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_800fe848(*(int *)(param_9 + 0x180),&DAT_8033a3f8,(char *)0x0);
  FUN_800ff574(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar2 = FUN_8013ba90(*(int **)(param_9 + *(int *)(param_9 + 0x5f0) * 4 + 0x44),
                       (uint)DAT_80492823 + (uint)DAT_80492822 * 6 + 1 & 0xff);
  *(undefined4 *)(param_9 + 0x5ec) = uVar2;
  iVar7 = *(int *)(param_9 + 0x580);
  iVar8 = ((uint)DAT_80492823 + (uint)DAT_80492822 * 6 + 1 & 0xff) - 1;
  uVar9 = FUN_80119fb0(param_9 + 0x198,iVar8,iVar7);
  *(int *)(param_9 + 0x584) = iVar8;
  piVar1 = FUN_800f92e8(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x652);
  *(int **)(param_9 + 0x184) = piVar1;
  FUN_800fef2c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,1,iVar7,param_12
               ,param_13,param_14,param_15,param_16);
  puVar3 = (undefined4 *)FUN_801f0d34(0x50);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_801f0da4((int)puVar3);
  }
  *(undefined4 **)(param_9 + 0x5a0) = puVar3;
  uVar9 = FUN_801f0e3c(puVar3,*(undefined4 *)(param_9 + 0x184));
  FUN_80163f48(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x5a4),*(int *)(param_9 + 0x184),&DAT_80571250,param_12,param_13,
               param_14,param_15,param_16);
  uVar2 = FUN_801bfa94(0x49);
  puVar3 = (undefined4 *)FUN_801ed134(0x68);
  uVar9 = extraout_f1;
  if (puVar3 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar3,uVar2,0xffffffff);
  }
  *(undefined4 **)(param_9 + 0x188) = puVar3;
  uVar2 = FUN_801032a4(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x184),s_Icn_gBtn00_8033a3fd,param_12,param_13,param_14,
                       param_15,param_16);
  *(undefined4 *)(param_9 + 0x18c) = uVar2;
  uVar9 = extraout_f1_00;
  uVar4 = thunk_FUN_80037178(0x653);
  puVar3 = (undefined4 *)FUN_801b3a7c(0);
  piVar1 = (int *)FUN_801b39d8(puVar3,uVar4);
  uVar2 = 1;
  uVar5 = 0;
  uVar6 = 0xffffffff;
  uVar9 = FUN_80050da4(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x653,1,
                       0,0xffffffff,param_14,param_15,param_16);
  thunk_FUN_80045be0((int)piVar1);
  *(int **)(param_9 + 400) = piVar1;
  FUN_801ebd60(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0xffffffff,uVar2
               ,uVar5,uVar6,param_14,param_15,param_16);
  uVar4 = thunk_FUN_80037178(0x654);
  puVar3 = (undefined4 *)FUN_801b3a7c(0);
  piVar1 = (int *)FUN_801b39d8(puVar3,uVar4);
  uVar2 = 1;
  uVar5 = 0;
  uVar6 = 0xffffffff;
  uVar9 = FUN_80050da4(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x654,1,
                       0,0xffffffff,param_14,param_15,param_16);
  thunk_FUN_80045be0((int)piVar1);
  *(int **)(param_9 + 0x194) = piVar1;
  FUN_801ebd60(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0xffffffff,uVar2
               ,uVar5,uVar6,param_14,param_15,param_16);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80363ca4;
  }
  FUN_800f8658(param_9 + 0x5b0,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x5c);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80363c80;
    FUN_800f82d0(puVar3 + 8);
  }
  FUN_800f8658(param_9 + 0x5b0,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80363c5c;
  }
  FUN_800f8658(param_9 + 0x5b0,(int)puVar3);
  FUN_800f8348((undefined4 *)(param_9 + 0x5b0),0);
  return 1;
}
