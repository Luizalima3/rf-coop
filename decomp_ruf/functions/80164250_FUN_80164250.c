// ===== 80164250 FUN_80164250 =====

void FUN_80164250(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  undefined4 in_stack_ffffffc8;
  
  iVar3 = *(int *)(param_10 + 8);
  puVar4 = (undefined4 *)(iVar3 + 0x14);
  uVar2 = param_11;
  for (puVar5 = *(undefined4 **)(iVar3 + 0x14); puVar5 != puVar4; puVar5 = (undefined4 *)*puVar5) {
    piVar1 = (int *)FUN_80164438(0x20);
    uVar6 = extraout_f1;
    if (piVar1 != (int *)0x0) {
      uVar6 = FUN_801644a8(piVar1);
    }
    uVar6 = FUN_8016455c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                         piVar1,uVar2,iVar3,param_13,param_14,param_15,param_16);
    if (puVar5 == (undefined4 *)0x0) {
      uVar6 = FUN_802e41c0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_LinkList_h_803604e4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_803604c0,
                           iVar3,param_13,param_14,param_15,param_16,in_stack_ffffffc8);
    }
    if (puVar5 + -1 == (undefined4 *)0x0) {
      FUN_802e41c0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_LinkList_h_80360514,0x193,s_NW4R_Pointer_must_not_be_NULL__p_803604f0,iVar3,
                   param_13,param_14,param_15,param_16,in_stack_ffffffc8);
    }
    uVar6 = FUN_80164674((int)piVar1,(int)(puVar5 + -1));
    uVar2 = param_11;
    FUN_80164250(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,(int)piVar1,
                 param_11,iVar3,param_13,param_14,param_15,param_16);
  }
  return;
}
