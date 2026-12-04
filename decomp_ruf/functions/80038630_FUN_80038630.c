// ===== 80038630 FUN_80038630 =====

void FUN_80038630(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  undefined1 auStackY_dc [4];
  undefined4 in_stack_ffffff28;
  int aiStack_98 [36];
  
  puVar3 = (uint *)(param_9[0xc] + 0x10);
  iVar1 = FUN_80037b5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)puVar3
                      );
  if (iVar1 == 0) {
    uVar4 = FUN_800379a8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)(auStackY_dc + 4),*(undefined4 *)(param_9[0xc] + 0xc),
                         *(undefined4 *)(param_9[0xc] + 8),param_12,param_13,param_14,param_15,
                         param_16,in_stack_ffffff28);
    iVar1 = FUN_80037ba0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)puVar3
                         ,aiStack_98,auStackY_dc + 4,3,param_13,param_14,param_15,param_16);
    if (iVar1 != 0) {
      *param_9 = 0;
      return;
    }
    uVar2 = FUN_80037d9c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                         aiStack_98,((int *)param_9[0xc])[1],*(int *)param_9[0xc]);
    if (uVar2 != 0) {
      FUN_80037cdc(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aiStack_98);
      uVar2 = *puVar3;
      if (((uVar2 == 0xfffffff1) || (uVar2 == 0xfffffffb)) || (uVar2 == 0xffffffc0)) {
        *(undefined1 *)((int)param_9 + *(int *)(param_9[0xc] + 8) + 8) = 0xff;
      }
      *param_9 = 0;
      return;
    }
    if (*puVar3 == 0) {
      *(undefined1 *)((int)param_9 + *(int *)(param_9[0xc] + 8) + 8) = 1;
    }
    FUN_80037c78(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)puVar3,
                 aiStack_98);
  }
  *param_9 = 0;
  return;
}
