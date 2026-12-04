// ===== 801b3f08 FUN_801b3f08 =====

void FUN_801b3f08(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  
  iVar5 = *(int *)(*(int *)(param_9 + 0x1c) + 0xc40);
  *(int *)(param_9 + 0x24) = iVar5;
  piVar1 = FUN_80103258(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        &DAT_80571250,iVar5,s_Lnk_lRight_8033b6e0,param_12,param_13,param_14,
                        param_15,param_16);
  piVar2 = (int *)FUN_8018925c(0x1ec);
  if (piVar2 != (int *)0x0) {
    param_12 = 0x1c;
    FUN_801892cc(piVar2,2,3,0x1c);
    piVar2[10] = (int)&DAT_803726a8;
    FUN_80163efc(piVar2 + 0x2e);
    FUN_80190604(piVar2 + 0x31);
    FUN_801f0da4((int)(piVar2 + 0x67));
    piVar2[0xc] = (int)piVar1;
    piVar2[99] = 0;
    piVar2[100] = 0;
    piVar2[0x66] = 0;
    piVar2[0x65] = 0;
  }
  *(int **)(param_9 + 0x28) = piVar2;
  (**(code **)(piVar2[10] + 0x14))(piVar2);
  piVar1 = (int *)FUN_800f80f8(0x20);
  if (piVar1 != (int *)0x0) {
    FUN_800f8170(piVar1,(uint *)0x0);
    piVar1[7] = param_9;
    *piVar1 = (int)&DAT_803725ec;
  }
  FUN_800f8658(param_9 + 0x2c,(int)piVar1);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80372658;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80372634;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_80372610;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  puVar3 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800f8170(puVar3,(uint *)0x0);
    puVar3[7] = param_9;
    *puVar3 = &DAT_803725c8;
  }
  FUN_800f8658(param_9 + 0x2c,(int)puVar3);
  uVar6 = FUN_800f832c((undefined4 *)(param_9 + 0x2c),piVar1);
  *(undefined4 *)(param_9 + 0x1284) = 0x21;
  *(undefined4 *)(param_9 + 0x68) = 0xb7;
  piVar1 = FUN_80103258(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                        *(int *)(param_9 + 0x24),s_Lnk_xModel_8033b6eb,param_12,param_13,param_14,
                        param_15,param_16);
  FUN_80210c88(param_9 + 0x6c,piVar1);
  uVar4 = FUN_801bfb7c(8);
  FUN_80210c90(param_9 + 0x6c,uVar4);
  (**(code **)(*(int *)(param_9 + 0x6c) + 0x48))(param_9 + 0x6c,0xb7,&DAT_804890c8,&DAT_804890d4);
  *(undefined4 *)(DAT_80571398 + 0xe4) = 0x21;
  return;
}
