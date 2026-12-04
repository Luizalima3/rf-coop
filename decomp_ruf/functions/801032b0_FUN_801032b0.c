// ===== 801032b0 FUN_801032b0 =====

int * FUN_801032b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined4 param_9,int param_10,char *param_11,undefined4 param_12,
                  undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_r26;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_10 + 4);
  while( true ) {
    if (puVar3 == (undefined4 *)(param_10 + 4)) {
      return (int *)0x0;
    }
    if (puVar3 == (undefined4 *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_803604e4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_803604c0
                             ,param_12,param_13,param_14,param_15,param_16,unaff_r26);
    }
    iVar1 = FUN_800f8664((char *)(puVar3 + 0x2e),param_11);
    if (iVar1 != 0) break;
    if (puVar3 == (undefined4 *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_803604e4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_803604c0
                             ,param_12,param_13,param_14,param_15,param_16,unaff_r26);
    }
    piVar2 = FUN_801032b0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          (int)(puVar3 + 3),param_11,param_12,param_13,param_14,param_15,param_16);
    if (piVar2 != (int *)0x0) {
      return piVar2;
    }
    puVar3 = (undefined4 *)*puVar3;
  }
  if (puVar3 == (undefined4 *)0x0) {
    param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_LinkList_h_803604e4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_803604c0,
                           param_12,param_13,param_14,param_15,param_16,unaff_r26);
  }
  if (puVar3 + -1 == (undefined4 *)0x0) {
    FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_LinkList_h_80360514,0x193,s_NW4R_Pointer_must_not_be_NULL__p_803604f0,param_12,
                 param_13,param_14,param_15,param_16,unaff_r26);
  }
  piVar2 = FUN_8010322c((int)(puVar3 + -1));
  return piVar2;
}
