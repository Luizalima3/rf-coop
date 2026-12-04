// ===== 801b6f84 FUN_801b6f84 =====

void FUN_801b6f84(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int local_28 [4];
  
  iVar6 = *(int *)(*(int *)(param_9 + 0x1c) + 0xc40);
  *(int *)(param_9 + 0x24) = iVar6;
  piVar1 = FUN_80103258(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        &DAT_80571250,iVar6,s_Lnk_lRight_8033b768,param_12,param_13,param_14,
                        param_15,param_16);
  piVar2 = FUN_80103258(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        &DAT_80571250,*(int *)(param_9 + 0x24),s_Lnk_lLeft_8033b773,param_12,
                        param_13,param_14,param_15,param_16);
  FUN_8012db10(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar8 = (uint)DAT_80492833;
  local_28[0] = DAT_8033b758;
  local_28[1] = DAT_8033b75c;
  local_28[2] = DAT_8033b760;
  local_28[3] = DAT_8033b764;
  *(uint *)(param_9 + 0x78) = uVar8;
  piVar3 = (int *)FUN_8018925c(0x2f0);
  if (piVar3 == (int *)0x0) goto LAB_801b7100;
  iVar6 = local_28[uVar8];
  FUN_801892cc(piVar3,1,iVar6,iVar6);
  piVar3[10] = (int)&DAT_80363700;
  FUN_80163efc(piVar3 + 0xe);
  FUN_801f0da4((int)(piVar3 + 0x12));
  uVar7 = iVar6 * 10;
  piVar3[0xbb] = 0;
  iVar6 = 0;
  if (0 < (int)uVar7) {
    uVar9 = uVar7 >> 3;
    iVar4 = iVar6;
    if (uVar9 != 0) {
      do {
        *(undefined4 *)((int)piVar3 + iVar4 + 0xb8) = 0;
        *(undefined4 *)((int)piVar3 + iVar4 + 0xbc) = 0;
        *(undefined4 *)((int)piVar3 + iVar4 + 0xc0) = 0;
        *(undefined4 *)((int)piVar3 + iVar4 + 0xc4) = 0;
        *(undefined4 *)((int)piVar3 + iVar4 + 200) = 0;
        *(undefined4 *)((int)piVar3 + iVar4 + 0xcc) = 0;
        *(undefined4 *)((int)piVar3 + iVar4 + 0xd0) = 0;
        iVar6 = iVar4 + 0x20;
        *(undefined4 *)((int)piVar3 + iVar4 + 0xd4) = 0;
        uVar9 = uVar9 - 1;
        iVar4 = iVar6;
      } while (uVar9 != 0);
      uVar7 = uVar7 & 7;
      if (uVar7 == 0) goto LAB_801b70f8;
    }
    do {
      *(undefined4 *)((int)piVar3 + iVar6 + 0xb8) = 0;
      uVar7 = uVar7 - 1;
      iVar6 = iVar6 + 4;
    } while (uVar7 != 0);
  }
LAB_801b70f8:
  piVar3[0xba] = -1;
LAB_801b7100:
  *(int **)(param_9 + 0x28) = piVar3;
  piVar3 = (int *)FUN_8018925c(0x8e0);
  if (piVar3 != (int *)0x0) {
    FUN_801892cc(piVar3,1,1,local_28[uVar8]);
    piVar3[10] = (int)&DAT_803636d0;
    FUN_80255624((int)(piVar3 + 0xf),FUN_8012ba78,FUN_8012bb48,0x114,7);
    FUN_800f82d0(piVar3 + 499);
    FUN_80255624((int)(piVar3 + 0x20b),FUN_801b7310,FUN_801b7344,0x58,2);
    piVar3[0x237] = 0;
  }
  *(int **)(param_9 + 0x2c) = piVar3;
  FUN_8012c60c(*(int *)(param_9 + 0x28),piVar2);
  FUN_8012ccc8(*(int *)(param_9 + 0x2c),piVar1);
  (**(code **)(*(int *)(*(int *)(param_9 + 0x28) + 0x28) + 0x14))();
  (**(code **)(*(int *)(*(int *)(param_9 + 0x2c) + 0x28) + 0x14))();
  piVar1 = (int *)FUN_800f80f8(0x20);
  if (piVar1 != (int *)0x0) {
    FUN_800f8170(piVar1,(uint *)0x0);
    piVar1[7] = param_9;
    *piVar1 = (int)&DAT_8037280c;
  }
  FUN_800f8658(param_9 + 0x30,(int)piVar1);
  puVar5 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_800f8170(puVar5,(uint *)0x0);
    puVar5[7] = param_9;
    *puVar5 = &DAT_80372878;
  }
  FUN_800f8658(param_9 + 0x30,(int)puVar5);
  puVar5 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_800f8170(puVar5,(uint *)0x0);
    puVar5[7] = param_9;
    *puVar5 = &DAT_80372854;
  }
  FUN_800f8658(param_9 + 0x30,(int)puVar5);
  puVar5 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_800f8170(puVar5,(uint *)0x0);
    puVar5[7] = param_9;
    *puVar5 = &DAT_80372830;
  }
  FUN_800f8658(param_9 + 0x30,(int)puVar5);
  puVar5 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_800f8170(puVar5,(uint *)0x0);
    puVar5[7] = param_9;
    *puVar5 = &DAT_803727e8;
  }
  FUN_800f8658(param_9 + 0x30,(int)puVar5);
  FUN_800f832c((undefined4 *)(param_9 + 0x30),piVar1);
  return;
}
