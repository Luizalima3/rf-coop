// ===== 800ff660 FUN_800ff660 =====

void FUN_800ff660(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 in_stack_ffffffd8;
  
  iVar2 = FUN_800ff054(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_9 + 0x14,param_12,param_13,param_14,param_15,param_16);
  if (iVar2 != 0) {
    uVar1 = countLeadingZeros(param_11);
    param_12 = 1;
    *(char *)(iVar2 + 0xe) = (char)(uVar1 >> 5);
    uVar1 = countLeadingZeros(uVar1 >> 5);
    param_1 = (**(code **)(*param_10 + 0x5c))(param_10,*(undefined4 *)(iVar2 + 8),uVar1 >> 5);
  }
  for (piVar3 = (int *)param_10[5]; piVar3 != param_10 + 5; piVar3 = (int *)*piVar3) {
    if (piVar3 == (int *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_803604e4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_803604c0
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    if (piVar3 + -1 == (int *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80360514,0x193,s_NW4R_Pointer_must_not_be_NULL__p_803604f0
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    param_1 = FUN_800ff660(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           piVar3 + -1,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}
