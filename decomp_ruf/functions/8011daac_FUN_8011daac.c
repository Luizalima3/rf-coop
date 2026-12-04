// ===== 8011daac FUN_8011daac =====

void FUN_8011daac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 *puVar1;
  undefined4 in_stack_ffffffd8;
  
  if (param_9 != 0) {
    puVar1 = *(undefined4 **)(param_9 + 0x14);
    *(byte *)(param_9 + 0xbb) = *(byte *)(param_9 + 0xbb) & 0xfe | 1;
    for (; puVar1 != (undefined4 *)(param_9 + 0x14); puVar1 = (undefined4 *)*puVar1) {
      if (puVar1 == (undefined4 *)0x0) {
        param_11 = s_NW4R_Pointer_must_not_be_NULL__p_803604c0;
        param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_LinkList_h_803604e4,0x23d,
                               s_NW4R_Pointer_must_not_be_NULL__p_803604c0,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffd8);
        param_10 = extraout_r4;
      }
      if (puVar1 + -1 == (undefined4 *)0x0) {
        param_11 = s_NW4R_Pointer_must_not_be_NULL__p_803604f0;
        param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_LinkList_h_80360514,0x193,
                               s_NW4R_Pointer_must_not_be_NULL__p_803604f0,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffd8);
        param_10 = extraout_r4_00;
      }
      param_1 = FUN_8011daac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (int)(puVar1 + -1),param_10,param_11,param_12,param_13,param_14,
                             param_15,param_16);
      param_10 = extraout_r4_01;
    }
  }
  return;
}
