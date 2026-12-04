// ===== 801f7034 FUN_801f7034 =====

void FUN_801f7034(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 extraout_r4;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  piVar1 = (int *)FUN_8018925c(0xc4);
  if (piVar1 != (int *)0x0) {
    param_11 = 1;
    iVar4 = *(int *)(*(int *)(param_9 + 0x1c) + 0x80);
    param_12 = 1;
    FUN_801892cc(piVar1,1,1,1);
    piVar1[10] = (int)&DAT_80363558;
    piVar1[0xb] = iVar4;
    FUN_801f0da4((int)(piVar1 + 0xc));
    FUN_800f82d0(piVar1 + 0x20);
    piVar1[10] = (int)&DAT_80376cd8;
    piVar1[0x30] = 0;
  }
  *(int **)(param_9 + 0x24) = piVar1;
  uVar6 = (**(code **)(piVar1[10] + 0x14))(piVar1);
  FUN_801f4574(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,extraout_r4
               ,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x1cc,0x19);
  FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x204,0x19);
  FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x23c,0x19);
  FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x274,0x1a);
  FUN_8020f178(*(int *)(param_9 + 0x1c) + 0x274,0);
  FUN_8020f164(*(int *)(param_9 + 0x1c) + 0x274,7);
  FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x2ac,0x1a);
  FUN_8020f178(*(int *)(param_9 + 0x1c) + 0x2ac,5);
  FUN_8020f164(*(int *)(param_9 + 0x1c) + 0x2ac,0);
  FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x2e4,0x19);
  uVar3 = (uint)(*(int *)(param_9 + 0x2c) == 0);
  *(undefined4 *)(param_9 + 0x2c) = 0;
  if (*(int *)(*(int *)(param_9 + 0x1c) + 0x84) == 2) {
    puVar2 = (undefined4 *)FUN_800f80f8(0x24);
    if (puVar2 != (undefined4 *)0x0) {
      uVar5 = *(undefined4 *)(param_9 + 0x24);
      FUN_800f8170(puVar2,(uint *)0x0);
      puVar2[7] = uVar5;
      puVar2[8] = uVar5;
      *puVar2 = &DAT_80376cb4;
    }
    uVar6 = FUN_8012b0b4(*(int *)(param_9 + 0x24),(int)puVar2,uVar3);
  }
  else {
    puVar2 = (undefined4 *)FUN_800f80f8(0x24);
    if (puVar2 != (undefined4 *)0x0) {
      uVar5 = *(undefined4 *)(param_9 + 0x24);
      FUN_800f8170(puVar2,(uint *)0x0);
      puVar2[7] = uVar5;
      puVar2[8] = uVar5;
      *puVar2 = &DAT_80376c90;
    }
    uVar6 = FUN_8012b0b4(*(int *)(param_9 + 0x24),(int)puVar2,uVar3);
  }
  *(undefined4 *)(param_9 + 0x28) = 0;
  piVar1 = (int *)FUN_8012aafc();
  FUN_80119edc(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0,uVar3,param_12
               ,param_13,param_14,param_15,param_16);
  return;
}
