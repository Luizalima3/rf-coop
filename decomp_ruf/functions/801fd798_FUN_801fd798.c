// ===== 801fd798 FUN_801fd798 =====

void FUN_801fd798(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar8;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  
  uVar1 = thunk_FUN_80037178(0x65f);
  puVar2 = (undefined4 *)FUN_801b3a7c(0);
  piVar3 = (int *)FUN_801b39d8(puVar2,uVar1);
  *(int **)(param_9 + 0xcc) = piVar3;
  piVar6 = (int *)0x0;
  uVar7 = 0xffffffff;
  uVar8 = FUN_80050da4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,0x65f,
                       1,0,0xffffffff,in_r8,in_r9,in_r10);
  piVar3 = FUN_800f9458(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(uint *)(param_9 + 0xcc),(char *)0x0,0,piVar6,uVar7,in_r8,in_r9,in_r10);
  *(int **)(param_9 + 0x1c) = piVar3;
  uVar8 = FUN_800fed0c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar3,0,1
                       ,piVar6,uVar7,in_r8,in_r9,in_r10);
  puVar5 = &DAT_80571250;
  uVar8 = FUN_80163f48(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x40),*(int *)(param_9 + 0x1c),&DAT_80571250,piVar6,uVar7,
                       in_r8,in_r9,in_r10);
  uVar8 = FUN_80103564(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x1c),*(int *)(*(int *)(param_9 + 8) + 0x30),puVar5,piVar6
                       ,uVar7,in_r8,in_r9,in_r10);
  *(undefined4 *)(param_9 + 0x9dc) = 0;
  uVar4 = FUN_801032a4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x1c),s_Lnk_lNext_8033c49e,piVar6,uVar7,in_r8,in_r9,in_r10
                      );
  uVar8 = FUN_801e61b4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       param_9 + 0x9e0,0x669,uVar4,piVar6,uVar7,in_r8,in_r9,in_r10);
  FUN_801e5c20(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)((ulonglong)uVar8 >> 0x20),(int)uVar8,uVar4,piVar6,uVar7,in_r8,in_r9,in_r10);
  if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    FUN_801e6354(param_9 + 0x9e0,8);
  }
  else {
    FUN_801e6354(param_9 + 0x9e0,0);
  }
  FUN_80130b08(param_9 + 0x10c,2);
  FUN_80130f70(param_9 + 0x10c,param_9 + 0x9c8);
  (**(code **)(*(int *)(param_9 + 0x134) + 0x14))(param_9 + 0x10c);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80376f10;
  }
  FUN_800f8658(param_9 + 0xd0,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80376eec;
  }
  FUN_800f8658(param_9 + 0xd0,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80376ec8;
  }
  FUN_800f8658(param_9 + 0xd0,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80376ea4;
  }
  FUN_800f8658(param_9 + 0xd0,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80376e80;
  }
  FUN_800f8658(param_9 + 0xd0,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80376e5c;
  }
  FUN_800f8658(param_9 + 0xd0,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80376e38;
  }
  FUN_800f8658(param_9 + 0xd0,(int)puVar2);
  FUN_800f8544((int *)(param_9 + 0xd0),0);
  return;
}
