// ===== 8011d9c4 FUN_8011d9c4 =====

void FUN_8011d9c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,char *param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_stack_ffffffd8;
  
  if (param_10 == 0) {
    iVar1 = FUN_8011d534(param_9);
    param_10 = *(int *)(iVar1 + 0x10);
  }
  if (param_10 != 0) {
    for (puVar2 = *(undefined4 **)(param_10 + 0x14); puVar2 != (undefined4 *)(param_10 + 0x14);
        puVar2 = (undefined4 *)*puVar2) {
      if (puVar2 == (undefined4 *)0x0) {
        param_11 = s_NW4R_Pointer_must_not_be_NULL__p_803604c0;
        param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_LinkList_h_803604e4,0x23d,
                               s_NW4R_Pointer_must_not_be_NULL__p_803604c0,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffd8);
      }
      if (puVar2 + -1 == (undefined4 *)0x0) {
        param_11 = s_NW4R_Pointer_must_not_be_NULL__p_803604f0;
        param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_LinkList_h_80360514,0x193,
                               s_NW4R_Pointer_must_not_be_NULL__p_803604f0,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffd8);
      }
      *(byte *)((int)puVar2 + 0xb7) = *(byte *)((int)puVar2 + 0xb7) & 0xfe;
      param_1 = FUN_8011d9c4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             ,(int)(puVar2 + -1),param_11,param_12,param_13,param_14,param_15,
                             param_16);
    }
  }
  return;
}
