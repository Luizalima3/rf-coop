// ===== 801fb99c FUN_801fb99c =====

void FUN_801fb99c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 uVar4;
  undefined8 uVar5;
  
  iVar1 = FUN_801f4324(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar4 = *(undefined4 *)(param_9 + 0x14);
  iVar2 = FUN_801f43ac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar5 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar4,iVar2,
                       param_11,param_12,param_13,param_14,param_15,param_16);
  uVar4 = *(undefined4 *)(param_9 + 0x18);
  iVar2 = FUN_801f43ac(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,
                       extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar5 = FUN_800fef2c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar4,iVar2,
                       param_11,param_12,param_13,param_14,param_15,param_16);
  iVar1 = FUN_801f4780(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,
                       extraout_r4_00,param_11,param_12,param_13,param_14,param_15,param_16);
  bVar3 = FUN_8014001c(*(int *)(iVar1 + 0x18));
  uVar5 = FUN_800fef2c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(undefined4 *)(param_9 + 0x20),
                       (uint)(-(int)(char)bVar3 | (int)(char)bVar3) >> 0x1f,param_11,param_12,
                       param_13,param_14,param_15,param_16);
  uVar4 = *(undefined4 *)(param_9 + 0x24);
  iVar1 = FUN_801f4450(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,
                       extraout_r4_01,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_800fef2c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar4,iVar1,param_11,
               param_12,param_13,param_14,param_15,param_16);
  return;
}
