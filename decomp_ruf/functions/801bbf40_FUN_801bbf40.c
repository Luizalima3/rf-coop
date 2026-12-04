// ===== 801bbf40 FUN_801bbf40 =====

void FUN_801bbf40(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = *(int *)(*(int *)(param_9 + 0x1c) + 0xc40);
  *(int *)(param_9 + 0x24) = iVar5;
  piVar1 = FUN_80103258(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        &DAT_80571250,iVar5,s_Lnk_lList_8033b850,param_12,param_13,param_14,param_15
                        ,param_16);
  iVar5 = FUN_801c0998(DAT_80571398,-1);
  piVar2 = (int *)FUN_8018925c(0x6e0);
  if (piVar2 != (int *)0x0) {
    FUN_801892cc(piVar2,1,5,iVar5);
    piVar2[10] = (int)&DAT_80372cf8;
    FUN_80163efc(piVar2 + 0x10);
    FUN_80190604(piVar2 + 0x13);
    FUN_801f0da4((int)(piVar2 + 0x45));
    FUN_80161490(piVar2 + 0x5a);
    FUN_80255624((int)(piVar2 + 0xb4),FUN_801bc1d4,FUN_801bc208,0x68,10);
    piVar2[0xc] = (int)piVar1;
  }
  *(int **)(param_9 + 0x28) = piVar2;
  (**(code **)(piVar2[10] + 0x14))(piVar2);
  uVar3 = FUN_801c08e0(DAT_80571398,8);
  *(undefined4 *)(DAT_80571398 + 200) = uVar3;
  piVar1 = (int *)FUN_800f80f8(0x20);
  if (piVar1 != (int *)0x0) {
    FUN_800f8170(piVar1,(uint *)0x0);
    piVar1[7] = param_9;
    *piVar1 = (int)&DAT_80372c3c;
  }
  FUN_800f8658(param_9 + 0x2c,(int)piVar1);
  puVar4 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_800f8170(puVar4,(uint *)0x0);
    puVar4[7] = param_9;
    *puVar4 = &DAT_80372ca8;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar4);
  puVar4 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_800f8170(puVar4,(uint *)0x0);
    puVar4[7] = param_9;
    *puVar4 = &DAT_80372c84;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar4);
  puVar4 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_800f8170(puVar4,(uint *)0x0);
    puVar4[7] = param_9;
    *puVar4 = &DAT_80372c60;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar4);
  puVar4 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_800f8170(puVar4,(uint *)0x0);
    puVar4[7] = param_9;
    *puVar4 = &DAT_80372c18;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar4);
  FUN_800f832c((undefined4 *)(param_9 + 0x2c),piVar1);
  return;
}
