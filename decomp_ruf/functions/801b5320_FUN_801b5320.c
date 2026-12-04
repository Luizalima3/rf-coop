// ===== 801b5320 FUN_801b5320 =====

void FUN_801b5320(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 extraout_r4;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined *in_stack_ffffffb8;
  uint auStack_38 [6];
  
  iVar6 = 0;
  iVar7 = *(int *)(param_9 + 0x10);
  do {
    iVar5 = *(int *)(param_9 + (iVar6 + iVar7) * 4 + 0x3c);
    if (((iVar5 == 7) || (iVar5 == 0x1e)) || (iVar5 == 0x1f)) {
      param_12 = &DAT_8049afe0 + iVar5 * 0x38;
      pcVar3 = (char *)auStack_38[(byte)(&DAT_8049b035)[iVar5 * 0x38] - 4];
      in_stack_ffffffb8 = PTR_s_NPC_FACE_02dN_S_8033b6d0;
    }
    else if (iVar5 == 0x21) {
      pcVar3 = s_NPC_FACE99_8033b70f;
    }
    else {
      pcVar3 = s_NPC_FACE_02dN_8033b71a;
    }
    uVar8 = FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)auStack_38,pcVar3,iVar5,param_12,param_13,param_14,param_15,param_16,
                         in_stack_ffffffb8);
    piVar1 = (int *)FUN_801ebe1c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 *(uint *)(param_9 + 0xb4),extraout_r4,iVar5,param_12,param_13,
                                 param_14,param_15,param_16);
    uVar8 = FUN_801ed080(piVar1,auStack_38);
    iVar4 = iVar6;
    piVar1 = (int *)FUN_801b5420(param_9,iVar6);
    piVar2 = (int *)FUN_801ebe1c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 *(uint *)(param_9 + 0xb4),iVar4,iVar5,param_12,param_13,param_14,
                                 param_15,param_16);
    param_1 = FUN_801ec6bc(piVar2,piVar1);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 6);
  return;
}
