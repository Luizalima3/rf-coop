// ===== 801d545c FUN_801d545c =====

int FUN_801d545c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,undefined4 *param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 unaff_r22;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  iVar1 = 0;
  iVar2 = -1;
  for (puVar3 = *(undefined4 **)(param_9 + 4); puVar3 != (undefined4 *)(param_9 + 4);
      puVar3 = (undefined4 *)*puVar3) {
    if (puVar3 == (undefined4 *)0x0) {
      uVar4 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_LinkList_h_80374af4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80374ad0,
                           param_12,param_13,param_14,param_15,param_16,unaff_r22);
      param_1 = FUN_802e41c0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80374b24,0x193,s_NW4R_Pointer_must_not_be_NULL__p_80374b00
                             ,param_12,param_13,param_14,param_15,param_16,unaff_r22);
    }
    iVar2 = iVar1;
    if (puVar3 == param_10) break;
    iVar1 = iVar1 + 1;
  }
  if (puVar3 == (undefined4 *)(param_9 + 4)) {
    iVar2 = -1;
  }
  return iVar2;
}
