// ===== 8003874c FUN_8003874c =====

void FUN_8003874c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  undefined4 uStackY_4c;
  uint in_stack_ffffffb8;
  
  iVar1 = FUN_80037b5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9[0xd] + 8));
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)param_9[0xd];
    uVar3 = FUN_800379a8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)register0x00000004 + -0x48,((undefined4 *)param_9[0xd])[1],uVar2,
                         param_12,param_13,param_14,param_15,param_16,in_stack_ffffffb8);
    iVar1 = FUN_80037c14(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int *)(param_9[0xd] + 8),(uint *)((int)register0x00000004 + -0x48),uVar2,
                         param_12,param_13,param_14,param_15,param_16);
    if (iVar1 == 0) {
      *(undefined1 *)((int)param_9 + *(int *)param_9[0xd] + 8) = 0;
    }
  }
  *param_9 = 0;
  return;
}
