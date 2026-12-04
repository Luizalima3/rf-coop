// ===== 8010356c FUN_8010356c =====

void FUN_8010356c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,char *param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 in_stack_ffffffd8;
  
  piVar1 = FUN_8010322c(param_9);
  if ((*(byte *)(param_9 + 0xbb) & 4) != 0) {
    param_10 = 1;
  }
  if (piVar1 != (int *)0x0) {
    piVar1[0xc] = param_10;
  }
  for (puVar2 = *(undefined4 **)(param_9 + 0x14); puVar2 != (undefined4 *)(param_9 + 0x14);
      puVar2 = (undefined4 *)*puVar2) {
    if (puVar2 == (undefined4 *)0x0) {
      param_11 = s_NW4R_Pointer_must_not_be_NULL__p_803604c0;
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_803604e4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_803604c0
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    if (puVar2 + -1 == (undefined4 *)0x0) {
      param_11 = s_NW4R_Pointer_must_not_be_NULL__p_803604f0;
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80360514,0x193,s_NW4R_Pointer_must_not_be_NULL__p_803604f0
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    param_1 = FUN_8010356c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)(puVar2 + -1),param_10,param_11,param_12,param_13,param_14,param_15,
                           param_16);
  }
  return;
}
