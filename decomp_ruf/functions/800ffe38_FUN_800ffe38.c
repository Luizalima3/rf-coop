// ===== 800ffe38 FUN_800ffe38 =====

int * FUN_800ffe38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int param_9,uint *param_10,undefined4 param_11,int param_12,uint param_13,
                  undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 in_stack_ffffffd8;
  
  piVar1 = FUN_800ffef4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                        param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  iVar2 = piVar1[5];
  for (puVar4 = *(undefined4 **)(iVar2 + 4); puVar4 != (undefined4 *)(iVar2 + 4);
      puVar4 = (undefined4 *)*puVar4) {
    if (puVar4 == (undefined4 *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80360754,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80360730
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    for (puVar3 = (undefined4 *)puVar4[3]; puVar3 != puVar4 + 3; puVar3 = (undefined4 *)*puVar3) {
      if (puVar3 == (undefined4 *)0x0) {
        param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_LinkList_h_80360724,0x23d,
                               s_NW4R_Pointer_must_not_be_NULL__p_80360700,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffd8);
      }
      *(byte *)(puVar3[2] + 0xbb) = *(byte *)(puVar3[2] + 0xbb) & 0xfe;
    }
  }
  return piVar1;
}
