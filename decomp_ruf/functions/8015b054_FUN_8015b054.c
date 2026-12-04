// ===== 8015b054 FUN_8015b054 =====

void FUN_8015b054(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 *puVar2;
  int iStackY_1c;
  int in_stack_ffffffe8;
  
  iVar1 = FUN_8015af34(*param_9,(int *)((int)register0x00000004 + -0x18));
  if (iVar1 != 0) {
    for (puVar2 = *(undefined4 **)(in_stack_ffffffe8 + 4);
        puVar2 != (undefined4 *)(in_stack_ffffffe8 + 4); puVar2 = (undefined4 *)*puVar2) {
      if (puVar2 == (undefined4 *)0x0) {
        param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_LinkList_h_80360724,0x23d,
                               s_NW4R_Pointer_must_not_be_NULL__p_80360700,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffe8);
      }
      param_1 = FUN_8015ad30(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
  }
  return;
}
