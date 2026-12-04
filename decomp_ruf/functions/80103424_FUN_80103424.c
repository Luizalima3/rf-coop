// ===== 80103424 FUN_80103424 =====

undefined4 *
FUN_80103424(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 *param_9,char *param_10,char *param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 in_stack_ffffffd8;
  
  iVar1 = FUN_800f8664((char *)(param_9 + 0x2f),param_10);
  if (iVar1 == 0) {
    for (puVar3 = (undefined4 *)param_9[5]; puVar3 != param_9 + 5; puVar3 = (undefined4 *)*puVar3) {
      if (puVar3 == (undefined4 *)0x0) {
        param_11 = s_NW4R_Pointer_must_not_be_NULL__p_803604c0;
        param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_LinkList_h_803604e4,0x23d,
                               s_NW4R_Pointer_must_not_be_NULL__p_803604c0,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffd8);
      }
      iVar1 = FUN_800f8664((char *)(puVar3 + 0x2e),param_10);
      if (iVar1 != 0) {
        if (puVar3 == (undefined4 *)0x0) {
          param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 s_LinkList_h_803604e4,0x23d,
                                 s_NW4R_Pointer_must_not_be_NULL__p_803604c0,param_12,param_13,
                                 param_14,param_15,param_16,in_stack_ffffffd8);
        }
        if (puVar3 + -1 == (undefined4 *)0x0) {
          FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_LinkList_h_80360514,0x193,s_NW4R_Pointer_must_not_be_NULL__p_803604f0,
                       param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
        }
        return puVar3 + -1;
      }
      if (puVar3 == (undefined4 *)0x0) {
        param_11 = s_NW4R_Pointer_must_not_be_NULL__p_803604c0;
        param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_LinkList_h_803604e4,0x23d,
                               s_NW4R_Pointer_must_not_be_NULL__p_803604c0,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffd8);
      }
      if (puVar3 + -1 == (undefined4 *)0x0) {
        param_11 = s_NW4R_Pointer_must_not_be_NULL__p_803604f0;
        param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_LinkList_h_80360514,0x193,
                               s_NW4R_Pointer_must_not_be_NULL__p_803604f0,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffd8);
      }
      puVar2 = FUN_80103424(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            puVar3 + -1,param_10,param_11,param_12,param_13,param_14,param_15,
                            param_16);
      if (puVar2 != (undefined4 *)0x0) {
        return puVar2;
      }
    }
    param_9 = (undefined4 *)0x0;
  }
  return param_9;
}
