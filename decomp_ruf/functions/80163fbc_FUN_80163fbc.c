// ===== 80163fbc FUN_80163fbc =====

void FUN_80163fbc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined4 in_stack_ffffffd8;
  
  pcVar1 = *(char **)(param_10 + 8);
  if ((pcVar1[0xbb] & 1U) != 0) {
    FUN_801644dc(param_10,*(int *)(param_9 + 4) + 0x20);
    for (puVar2 = *(undefined4 **)(param_10 + 0x18); puVar2 != (undefined4 *)(param_10 + 0x18);
        puVar2 = (undefined4 *)*puVar2) {
      uVar3 = FUN_800fe6f8(*(int *)(param_9 + 4));
      if (puVar2 == (undefined4 *)0x0) {
        uVar3 = FUN_802e41c0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_803694dc,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_803694b8
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
        pcVar1 = s_NW4R_Pointer_must_not_be_NULL__p_803694e8;
        uVar3 = FUN_802e41c0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_8036950c,0x193,s_NW4R_Pointer_must_not_be_NULL__p_803694e8
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      FUN_80163fbc(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,(int)puVar2
                   ,pcVar1,param_12,param_13,param_14,param_15,param_16);
    }
  }
  return;
}
