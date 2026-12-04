// ===== 80038474 FUN_80038474 =====

undefined4
FUN_80038474(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStackY_4c;
  uint in_stack_ffffffb8;
  
  iVar2 = *(int *)(param_9 + 0x2c);
  uVar3 = FUN_800379a8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)register0x00000004 + -0x48,*(undefined4 *)(iVar2 + 0x10),
                       *(undefined4 *)(iVar2 + 0xc),param_12,param_13,param_14,param_15,param_16,
                       in_stack_ffffffb8);
  uVar1 = FUN_800381e4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (uint *)((int)register0x00000004 + -0x48),*(uint *)(iVar2 + 8),
                       *(int *)(iVar2 + 4),(uint *)(iVar2 + 0x2c),param_13,param_14,param_15,
                       param_16);
  *(uint *)(iVar2 + 0x28) = uVar1;
  if ((uVar1 == 0) && (*(int *)(*(int *)(param_9 + 0x2c) + 0x2c) == 0)) {
    *(undefined1 *)(param_9 + *(int *)(iVar2 + 0xc) + 8) = 1;
  }
  return *(undefined4 *)(iVar2 + 0x28);
}
