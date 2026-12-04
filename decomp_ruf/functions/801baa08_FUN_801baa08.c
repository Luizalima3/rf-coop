// ===== 801baa08 FUN_801baa08 =====

void FUN_801baa08(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(*(int *)(param_9 + 0x1c) + 0xc40);
  *(int *)(param_9 + 0x24) = iVar4;
  piVar1 = FUN_80103258(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        &DAT_80571250,iVar4,s_Lnk_lList_8033b808,param_12,param_13,param_14,param_15
                        ,param_16);
  piVar2 = (int *)FUN_8018925c(0x1b0);
  if (piVar2 != (int *)0x0) {
    FUN_801970c0(piVar2,9,5,0x2d);
    piVar2[10] = (int)&DAT_80372bf0;
    FUN_80161490(piVar2 + 0xe);
    piVar2[0x69] = (int)piVar1;
  }
  *(int **)(param_9 + 0x28) = piVar2;
  (**(code **)(piVar2[10] + 0x14))(piVar2);
  piVar1 = (int *)FUN_800f80f8(0x20);
  if (piVar1 != (int *)0x0) {
    FUN_800f8170(piVar1,(uint *)0x0);
    piVar1[7] = param_9;
    *piVar1 = (int)&DAT_80372b34;
  }
  FUN_800f8658(param_9 + 0x2c,(int)piVar1);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80372ba0;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80372b7c;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80372b58;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80372b10;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  FUN_800f832c((undefined4 *)(param_9 + 0x2c),piVar1);
  return;
}
