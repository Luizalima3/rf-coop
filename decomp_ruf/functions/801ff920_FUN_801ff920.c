// ===== 801ff920 FUN_801ff920 =====

void FUN_801ff920(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_800f95b4();
  iVar4 = *(int *)(*(int *)(param_9 + 0x1c) + 0xc40);
  *(int *)(param_9 + 0x24) = iVar4;
  piVar1 = FUN_80103258(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                        iVar4,s_Lnk_lRight_8033c510,param_12,param_13,param_14,param_15,param_16);
  piVar2 = (int *)FUN_8018925c(0x2e8);
  if (piVar2 != (int *)0x0) {
    FUN_8020054c(piVar2,(int)piVar1);
  }
  *(int **)(param_9 + 0x68) = piVar2;
  uVar5 = (**(code **)(piVar2[10] + 0x14))(piVar2);
  piVar1 = FUN_80103258(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                        *(int *)(param_9 + 0x24),s_Lnk_lLeft_8033c51b,param_12,param_13,param_14,
                        param_15,param_16);
  piVar2 = (int *)FUN_8018925c(0x98);
  if (piVar2 != (int *)0x0) {
    FUN_8020106c(piVar2,(int)piVar1);
  }
  *(int **)(param_9 + 0x28) = piVar2;
  (**(code **)(piVar2[10] + 0x14))(piVar2);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_8037730c;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80377378;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(100);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80377354;
    FUN_800f82d0(puVar3 + 10);
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80377330;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_803772e8;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  FUN_800f8348((undefined4 *)(param_9 + 0x2c),0);
  *(undefined4 *)(param_9 + 0x6c) = 0;
  return;
}
