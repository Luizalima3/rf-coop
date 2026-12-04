// ===== 80138a20 FUN_80138a20 =====

undefined4
FUN_80138a20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  undefined8 uVar9;
  
  uVar9 = FUN_80100188(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&DAT_804b9d30,0x804c0000,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  FUN_80119d6c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x44),extraout_r4,param_11,param_12,param_13,param_14,
               param_15,param_16);
  uVar9 = (**(code **)(*(int *)(param_9 + 0x474) + 0x14))(param_9 + 0x44c);
  FUN_80141170(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd);
  pcVar1 = (char *)thunk_FUN_80037178(0x656);
  puVar2 = (undefined4 *)FUN_801b3a7c(0);
  iVar3 = FUN_801b39d8(puVar2,(int)pcVar1);
  *(int *)(param_9 + 0x79c) = iVar3;
  uVar9 = FUN_801e5b50(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,0x656,0,0
                       ,param_13,param_14,param_15,param_16);
  do {
    uVar4 = FUN_801e5d18();
  } while (uVar4 != 0);
  piVar8 = (int *)(param_9 + 0x488);
  iVar3 = 0;
  do {
    uVar5 = FUN_801894d8((int *)(param_9 + 0x44c),iVar3);
    pcVar6 = pcVar1;
    iVar7 = iVar3;
    FUN_80139b74(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar8,
                 *(uint *)(param_9 + 0x79c),pcVar1,iVar3,param_13,param_14,param_15,param_16);
    uVar9 = FUN_80139e0c((int)piVar8,uVar5);
    uVar9 = FUN_80139e1c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar8,
                         extraout_r4_00,pcVar6,iVar7,param_13,param_14,param_15,param_16);
    iVar3 = iVar3 + 1;
    piVar8 = piVar8 + 0x15;
  } while (iVar3 < 3);
  piVar8 = FUN_800f92e8(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x658);
  *(int **)(param_9 + 0x794) = piVar8;
  uVar9 = FUN_800fef2c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar8,1,pcVar6
                       ,iVar7,param_13,param_14,param_15,param_16);
  uVar5 = 0;
  FUN_800fe848(*(int *)(param_9 + 0x794),&DAT_8033a340,(char *)0x0);
  uVar9 = FUN_800ff574(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar9 = FUN_80190d20(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x5c4
                       ,2,uVar5,iVar7,param_13,param_14,param_15,param_16);
  uVar5 = FUN_801399b0(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44c
                       ,extraout_r4_01,uVar5,iVar7,param_13,param_14,param_15,param_16);
  FUN_8019136c((undefined4 *)(param_9 + 0x5c4),uVar5);
  if (DAT_80571138 == 0) {
    FUN_801914a8(param_9 + 0x5c4,0,0);
  }
  else {
    FUN_801914a8(param_9 + 0x5c4,1,0);
  }
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80363b24;
  }
  FUN_800f8658(param_9 + 0x584,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80363b00;
  }
  FUN_800f8658(param_9 + 0x584,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80363ab8;
  }
  FUN_800f8658(param_9 + 0x584,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80363adc;
  }
  FUN_800f8658(param_9 + 0x584,(int)puVar2);
  FUN_800f8348((undefined4 *)(param_9 + 0x584),0);
  *(undefined4 *)(param_9 + 0x7a0) = 4;
  return 1;
}
