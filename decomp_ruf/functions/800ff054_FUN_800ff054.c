// ===== 800ff054 FUN_800ff054 =====

int FUN_800ff054(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,int *param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  int *piVar4;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar5;
  undefined4 in_stack_ffffffd8;
  
  iVar1 = (**(code **)(*param_10 + 0x58))(param_10,param_11);
  if (iVar1 == 0) {
    bVar2 = (**(code **)(*param_10 + 100))(param_10);
    uVar5 = extraout_f1;
    for (bVar3 = 0; bVar3 < bVar2; bVar3 = bVar3 + 1) {
      piVar4 = (int *)(**(code **)(*param_10 + 0x6c))(param_10,bVar3);
      iVar1 = (**(code **)(*piVar4 + 0x24))(piVar4,param_11);
      if (iVar1 != 0) {
        return iVar1;
      }
      uVar5 = extraout_f1_00;
    }
    for (piVar4 = (int *)param_10[5]; piVar4 != param_10 + 5; piVar4 = (int *)*piVar4) {
      if (piVar4 == (int *)0x0) {
        uVar5 = FUN_802e41c0(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_803604e4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_803604c0
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      if (piVar4 + -1 == (int *)0x0) {
        uVar5 = FUN_802e41c0(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80360514,0x193,s_NW4R_Pointer_must_not_be_NULL__p_803604f0
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      iVar1 = FUN_800ff054(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           piVar4 + -1,param_11,param_12,param_13,param_14,param_15,param_16);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}
