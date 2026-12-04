// ===== 801fc0d8 FUN_801fc0d8 =====

void FUN_801fc0d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  undefined4 extraout_r4;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = *(int *)(param_9 + 0x1c);
  FUN_801f100c((int *)(iVar3 + 0x78),-0x7fcc3b1c);
  uVar4 = FUN_801f10b8(*(int *)(param_9 + 0x1c) + 0x78,0);
  uVar1 = FUN_801f43ac(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,
                       extraout_r4,iVar3,param_12,param_13,param_14,param_15,param_16);
  iVar2 = *(int *)(param_9 + 0x1c);
  *(undefined4 *)(iVar2 + 0x200) = uVar1;
  *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x274) = 1;
  FUN_801fb99c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c),iVar2,iVar3,param_12,param_13,param_14,param_15,param_16);
  return;
}
