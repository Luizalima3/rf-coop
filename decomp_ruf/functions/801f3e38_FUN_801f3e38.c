// ===== 801f3e38 FUN_801f3e38 =====

void FUN_801f3e38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined8 uVar7;
  int *piStackY_4c;
  int in_stack_ffffffb8;
  int *local_44 [3];
  
  iVar1 = 1;
  iVar3 = param_9 + param_10 * 0x48;
  piVar2 = (int *)(iVar3 + 0x3d0);
  iVar4 = iVar3;
  do {
    piVar6 = *(int **)(iVar4 + 0x3d4);
    while (piVar6 != piVar2 + 1) {
      piVar5 = (int *)*piVar6;
      local_44[0] = piVar6;
      FUN_802deab0(piVar2,local_44);
      if (piVar6 == (int *)0x0) {
        uVar7 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80376b00,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80376adc
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffb8);
        uVar7 = FUN_802e41c0(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80376aa0,0x193,s_NW4R_Pointer_must_not_be_NULL__p_80376a7c
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffb8);
        param_1 = FUN_802e41c0(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_LinkList_h_80376ad0,0x233,
                               s_NW4R_Pointer_must_not_be_NULL__p_80376aac,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffb8);
      }
      in_stack_ffffffb8 = iVar3 + 0x3c8;
      FUN_802deba4((int *)(iVar3 + 0x3c4),(int *)(local_44 + -1),piVar6);
      piVar6 = piVar5;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 3;
    iVar4 = iVar4 + 0xc;
  } while (iVar1 < 6);
  return;
}
