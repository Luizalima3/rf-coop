// ===== 801b81f4 FUN_801b81f4 =====

void FUN_801b81f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
                        &DAT_80571250,iVar4,s_Lnk_lList_8033b798,param_12,param_13,param_14,param_15
                        ,param_16);
  piVar2 = (int *)FUN_8018925c(0x1fc);
  if (piVar2 != (int *)0x0) {
    FUN_801892cc(piVar2,1,5,5);
    piVar2[10] = (int)&DAT_803729a8;
    FUN_80163efc(piVar2 + 0xe);
    FUN_801b98a0(piVar2 + 0x12,2,1,2);
    piVar2[0x1c] = (int)&DAT_80372aa0;
    FUN_801b98a0(piVar2 + 0x21,1,1,1);
    piVar2[0x2b] = (int)&DAT_80372a68;
    FUN_801e6108(piVar2 + 0x30);
    FUN_801b98a0(piVar2 + 0x4d,1,1,1);
    piVar2[0x57] = (int)&DAT_80372a30;
    FUN_801b98a0(piVar2 + 0x5c,5,1,5);
    piVar2[0x66] = (int)&DAT_803729f8;
    FUN_801b98a0(piVar2 + 0x6b,5,1,5);
    piVar2[0x75] = (int)&DAT_803729c0;
    piVar2[0xc] = (int)piVar1;
  }
  *(int **)(param_9 + 0x28) = piVar2;
  (**(code **)(piVar2[10] + 0x14))(piVar2);
  piVar1 = (int *)FUN_800f80f8(0x20);
  if (piVar1 != (int *)0x0) {
    FUN_800f8170(piVar1,(uint *)0x0);
    piVar1[7] = param_9;
    *piVar1 = (int)&DAT_803728ec;
  }
  FUN_800f8658(param_9 + 0x2c,(int)piVar1);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80372958;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80372934;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80372910;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_803728c8;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  FUN_800f832c((undefined4 *)(param_9 + 0x2c),piVar1);
  *(undefined4 *)(DAT_80571398 + 0x1c0) = 0;
  return;
}
