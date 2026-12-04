// ===== 800fee64 FUN_800fee64 =====

void FUN_800fee64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int param_10,int param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  undefined4 in_stack_ffffffd8;
  
  if (param_10 != 0) {
    puVar1 = *(undefined4 **)(param_10 + 0x14);
    *(byte *)(param_10 + 0xbb) =
         *(byte *)(param_10 + 0xbb) & 0xfe |
         (byte)((byte)((uint)-param_11 >> 0x18) | (byte)((uint)param_11 >> 0x18)) >> 7;
    for (; puVar1 != (undefined4 *)(param_10 + 0x14); puVar1 = (undefined4 *)*puVar1) {
      if (puVar1 == (undefined4 *)0x0) {
        param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_LinkList_h_803604e4,0x23d,
                               s_NW4R_Pointer_must_not_be_NULL__p_803604c0,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffd8);
      }
      if (puVar1 + -1 == (undefined4 *)0x0) {
        param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_LinkList_h_80360514,0x193,
                               s_NW4R_Pointer_must_not_be_NULL__p_803604f0,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffd8);
      }
      param_1 = FUN_800fee64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             ,(int)(puVar1 + -1),param_11,param_12,param_13,param_14,param_15,
                             param_16);
    }
  }
  return;
}
