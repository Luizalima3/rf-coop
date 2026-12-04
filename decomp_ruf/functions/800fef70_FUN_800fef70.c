// ===== 800fef70 FUN_800fef70 =====

undefined4
FUN_800fef70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 in_stack_ffffffe8;
  
  if (param_10 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = *(int *)(param_10 + 0x10);
    if (iVar2 == 0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80360724,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80360700
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
    }
    iVar2 = FUN_800ff054(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         *(int **)(iVar2 + 8),param_9 + 0x14,param_12,param_13,param_14,param_15,
                         param_16);
    if (iVar2 == 0) {
      for (puVar3 = *(undefined4 **)(param_10 + 0x10); puVar3 != (undefined4 *)(param_10 + 0x10);
          puVar3 = (undefined4 *)*puVar3) {
        if (puVar3 == (undefined4 *)0x0) {
          param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 s_LinkList_h_80360724,0x23d,
                                 s_NW4R_Pointer_must_not_be_NULL__p_80360700,param_12,param_13,
                                 param_14,param_15,param_16,in_stack_ffffffe8);
        }
        iVar2 = FUN_800ff054(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             ,(int *)puVar3[2],param_9 + 0x14,param_12,param_13,param_14,param_15,
                             param_16);
        if (iVar2 != 0) break;
      }
      if (iVar2 == 0) {
        return 0;
      }
    }
    uVar1 = *(undefined4 *)(iVar2 + 8);
  }
  return uVar1;
}
