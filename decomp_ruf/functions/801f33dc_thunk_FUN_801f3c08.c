// ===== 801f33dc thunk_FUN_801f3c08 =====

void thunk_FUN_801f3c08(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                       int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                       undefined4 param_13,undefined4 param_14,undefined4 param_15,
                       undefined4 param_16)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined4 in_stack_ffffffb8;
  
  piVar4 = (int *)(param_9 + 0x3c4);
  iVar2 = 0;
  iVar5 = param_9;
  do {
    iVar1 = 0;
    piVar6 = piVar4;
    iVar3 = iVar5;
    do {
      piVar8 = *(int **)(iVar3 + 0x3c8);
      while (piVar8 != piVar6 + 1) {
        if (piVar8 == (int *)0x0) {
          uVar9 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_LinkList_h_80376b00,0x23d,
                               s_NW4R_Pointer_must_not_be_NULL__p_80376adc,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffb8);
          param_1 = FUN_802e41c0(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 s_LinkList_h_80376aa0,0x193,
                                 s_NW4R_Pointer_must_not_be_NULL__p_80376a7c,param_12,param_13,
                                 param_14,param_15,param_16,in_stack_ffffffb8);
        }
        piVar7 = (int *)*piVar8;
        if (piVar8 == (int *)0x0) {
          param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 s_LinkList_h_80376ad0,0x233,
                                 s_NW4R_Pointer_must_not_be_NULL__p_80376aac,param_12,param_13,
                                 param_14,param_15,param_16,in_stack_ffffffb8);
        }
        FUN_802debd0(piVar6,piVar8);
        piVar8 = piVar7;
      }
      iVar1 = iVar1 + 1;
      piVar6 = piVar6 + 3;
      iVar3 = iVar3 + 0xc;
    } while (iVar1 < 6);
    iVar2 = iVar2 + 1;
    piVar4 = piVar4 + 0x12;
    iVar5 = iVar5 + 0x48;
  } while (iVar2 < 0x28);
  piVar4 = *(int **)(param_9 + 0xf08);
  while (piVar4 != (int *)(param_9 + 0xf08)) {
    if (piVar4 == (int *)0x0) {
      uVar9 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_LinkList_h_80376b00,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80376adc,
                           param_12,param_13,param_14,param_15,param_16,in_stack_ffffffb8);
      param_1 = FUN_802e41c0(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80376aa0,0x193,s_NW4R_Pointer_must_not_be_NULL__p_80376a7c
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffb8);
    }
    piVar6 = (int *)*piVar4;
    if (piVar4 == (int *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80376ad0,0x233,s_NW4R_Pointer_must_not_be_NULL__p_80376aac
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffb8);
    }
    FUN_802debd0((int *)(param_9 + 0xf04),piVar4);
    piVar4 = piVar6;
  }
  if (*(int *)(param_9 + 0xfe8) != 0) {
    FUN_80255794(*(int *)(param_9 + 0xfe8),FUN_801f4690,FUN_801f4b14,0);
    *(undefined4 *)(param_9 + 0xfe8) = 0;
  }
  if (*(int *)(param_9 + 0xfe4) != 0) {
    FUN_80255794(*(int *)(param_9 + 0xfe4),FUN_801f339c,FUN_801f4b14,0);
    *(undefined4 *)(param_9 + 0xfe4) = 0;
  }
  return;
}
