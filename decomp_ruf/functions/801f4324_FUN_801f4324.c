// ===== 801f4324 FUN_801f4324 =====

int FUN_801f4324(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 in_stack_fffffff8;
  
  iVar1 = 0;
  if ((*(int *)(param_9 + 0xfd0) != *(int *)(param_9 + 0xfd4)) &&
     (iVar1 = *(int *)(param_9 + 0xfd0), iVar1 == 0)) {
    uVar2 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_LinkList_h_80376b00,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80376adc,
                         param_12,param_13,param_14,param_15,param_16,in_stack_fffffff8);
    FUN_802e41c0(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,s_LinkList_h_80376aa0
                 ,0x193,s_NW4R_Pointer_must_not_be_NULL__p_80376a7c,param_12,param_13,param_14,
                 param_15,param_16,in_stack_fffffff8);
  }
  return iVar1;
}
