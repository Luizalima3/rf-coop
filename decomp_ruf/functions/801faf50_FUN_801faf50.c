// ===== 801faf50 FUN_801faf50 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801faf50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  int local_28 [5];
  
  piVar4 = local_28;
  iVar8 = 0;
  local_28[0] = DAT_805766a8;
  local_28[1] = _DAT_805766ac;
  iVar9 = param_9;
  do {
    uVar1 = thunk_FUN_80037178(*piVar4);
    puVar2 = (undefined4 *)FUN_801b3a7c(0);
    piVar3 = (int *)FUN_801b39d8(puVar2,uVar1);
    *(int **)(iVar9 + 0xcc) = piVar3;
    piVar6 = (int *)0x0;
    uVar7 = 0xffffffff;
    param_1 = FUN_80050da4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                           *piVar4,1,0,0xffffffff,in_r8,in_r9,in_r10);
    iVar8 = iVar8 + 1;
    iVar9 = iVar9 + 4;
    piVar4 = piVar4 + 1;
  } while (iVar8 < 2);
  piVar4 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(uint *)(param_9 + 0xcc),(char *)0x0,0,piVar6,uVar7,in_r8,in_r9,in_r10);
  *(int **)(param_9 + 0x14) = piVar4;
  uVar5 = 1;
  uVar10 = FUN_800fed0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar4,
                        0,1,piVar6,uVar7,in_r8,in_r9,in_r10);
  uVar10 = FUN_800f96a8(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(int *)(param_9 + 0x14),-0x7fcc3b58,uVar5,piVar6,uVar7,in_r8,in_r9,in_r10);
  uVar10 = FUN_80163f48(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0x28),*(int *)(param_9 + 0x14),&DAT_80571250,piVar6,uVar7,
                        in_r8,in_r9,in_r10);
  piVar4 = FUN_800f9458(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(uint *)(param_9 + 0xcc),(char *)0x0,0,piVar6,uVar7,in_r8,in_r9,in_r10);
  *(int **)(param_9 + 0x1c) = piVar4;
  uVar5 = 1;
  uVar10 = FUN_800fed0c(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar4,0
                        ,1,piVar6,uVar7,in_r8,in_r9,in_r10);
  uVar10 = FUN_800f96a8(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(int *)(param_9 + 0x1c),-0x7fcc3b53,uVar5,piVar6,uVar7,in_r8,in_r9,in_r10);
  uVar10 = FUN_80163f48(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0x40),*(int *)(param_9 + 0x1c),&DAT_80571250,piVar6,uVar7,
                        in_r8,in_r9,in_r10);
  piVar4 = FUN_800f9458(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(uint *)(param_9 + 0xcc),(char *)0x0,0,piVar6,uVar7,in_r8,in_r9,in_r10);
  *(int **)(param_9 + 0x24) = piVar4;
  uVar5 = 1;
  uVar10 = FUN_800fed0c(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar4,0
                        ,1,piVar6,uVar7,in_r8,in_r9,in_r10);
  uVar10 = FUN_800f96a8(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(int *)(param_9 + 0x24),-0x7fcc3b4f,uVar5,piVar6,uVar7,in_r8,in_r9,in_r10);
  uVar10 = FUN_80163f48(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0x58),*(int *)(param_9 + 0x24),&DAT_80571250,piVar6,uVar7,
                        in_r8,in_r9,in_r10);
  piVar4 = FUN_800f9458(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(uint *)(param_9 + 0xd0),(char *)0x0,0,piVar6,uVar7,in_r8,in_r9,in_r10);
  *(int **)(param_9 + 0x18) = piVar4;
  uVar5 = 1;
  uVar10 = FUN_800fed0c(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar4,0
                        ,1,piVar6,uVar7,in_r8,in_r9,in_r10);
  uVar10 = FUN_800f96a8(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(int *)(param_9 + 0x18),-0x7fcc3b58,uVar5,piVar6,uVar7,in_r8,in_r9,in_r10);
  uVar10 = FUN_80163f48(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0x34),*(int *)(param_9 + 0x18),&DAT_80571250,piVar6,uVar7,
                        in_r8,in_r9,in_r10);
  piVar4 = FUN_800f9458(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(uint *)(param_9 + 0xd0),(char *)0x0,0,piVar6,uVar7,in_r8,in_r9,in_r10);
  *(int **)(param_9 + 0x20) = piVar4;
  uVar5 = 1;
  uVar10 = FUN_800fed0c(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar4,0
                        ,1,piVar6,uVar7,in_r8,in_r9,in_r10);
  uVar10 = FUN_800f96a8(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(int *)(param_9 + 0x20),-0x7fcc3b53,uVar5,piVar6,uVar7,in_r8,in_r9,in_r10);
  uVar10 = FUN_80163f48(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0x4c),*(int *)(param_9 + 0x20),&DAT_80571250,piVar6,uVar7,
                        in_r8,in_r9,in_r10);
  uVar5 = FUN_801032a4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x1c),s_Lnk_lNext_8033c49e,piVar6,uVar7,in_r8,in_r9,in_r10
                      );
  uVar10 = FUN_801e61b4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x120,0x669,uVar5,piVar6,uVar7,in_r8,in_r9,in_r10);
  FUN_801e5c20(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)((ulonglong)uVar10 >> 0x20),(int)uVar10,uVar5,piVar6,uVar7,in_r8,in_r9,in_r10);
  if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar10 = FUN_801e6354(param_9 + 0x120,8);
  }
  else {
    uVar10 = FUN_801e6354(param_9 + 0x120,0);
  }
  *(undefined4 *)(param_9 + 0x18c) = 0;
  uVar10 = FUN_801e61b4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x194,0x662,*(undefined4 *)(param_9 + 0x68),piVar6,uVar7,in_r8,
                        in_r9,in_r10);
  uVar5 = *(undefined4 *)(param_9 + 0x6c);
  uVar10 = FUN_801e61b4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x208,0x663,uVar5,piVar6,uVar7,in_r8,in_r9,in_r10);
  FUN_801e5c20(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)((ulonglong)uVar10 >> 0x20),(int)uVar10,uVar5,piVar6,uVar7,in_r8,in_r9,in_r10);
  *(undefined4 *)(param_9 + 0x200) = 0;
  *(undefined4 *)(param_9 + 0x274) = 0;
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_8037709c;
  }
  FUN_800f8658(param_9 + 0xd8,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80377078;
  }
  FUN_800f8658(param_9 + 0xd8,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80377054;
  }
  FUN_800f8658(param_9 + 0xd8,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80377030;
  }
  FUN_800f8658(param_9 + 0xd8,(int)puVar2);
  FUN_800f8544((int *)(param_9 + 0xd8),3);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_8037700c;
  }
  FUN_800f8658(param_9 + 0x27c,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80376fe8;
  }
  FUN_800f8658(param_9 + 0x27c,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80376fc4;
  }
  FUN_800f8658(param_9 + 0x27c,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80376fa0;
  }
  FUN_800f8658(param_9 + 0x27c,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80376f7c;
  }
  FUN_800f8658(param_9 + 0x27c,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80376f58;
  }
  FUN_800f8658(param_9 + 0x27c,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80376f34;
  }
  FUN_800f8658(param_9 + 0x27c,(int)puVar2);
  FUN_800f8544((int *)(param_9 + 0x27c),0);
  *(undefined4 *)(param_9 + 0xd4) = 0;
  return;
}
