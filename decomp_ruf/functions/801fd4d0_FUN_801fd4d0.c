// ===== 801fd4d0 FUN_801fd4d0 =====

void FUN_801fd4d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar7;
  
  uVar1 = thunk_FUN_80037178(0x65d);
  puVar2 = (undefined4 *)FUN_801b3a7c(0);
  piVar3 = (int *)FUN_801b39d8(puVar2,uVar1);
  *(int **)(param_9 + 0xcc) = piVar3;
  uVar5 = 0;
  uVar6 = 0xffffffff;
  uVar7 = FUN_80050da4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,0x65d,
                       1,0,0xffffffff,in_r8,in_r9,in_r10);
  piVar3 = FUN_800f9458(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(uint *)(param_9 + 0xcc),(char *)0x0,0,uVar5,uVar6,in_r8,in_r9,in_r10);
  *(int **)(param_9 + 0x1c) = piVar3;
  uVar7 = FUN_800fed0c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar3,0,1
                       ,uVar5,uVar6,in_r8,in_r9,in_r10);
  puVar4 = &DAT_80571250;
  uVar7 = FUN_80163f48(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x40),*(int *)(param_9 + 0x1c),&DAT_80571250,uVar5,uVar6,
                       in_r8,in_r9,in_r10);
  FUN_80103564(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c),*(int *)(*(int *)(param_9 + 8) + 0x30),puVar4,uVar5,uVar6,
               in_r8,in_r9,in_r10);
  return;
}
