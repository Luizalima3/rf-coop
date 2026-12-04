// ===== 801d5250 FUN_801d5250 =====

void FUN_801d5250(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 unaff_r22;
  int *piVar1;
  int *piVar2;
  undefined8 uVar3;
  
  piVar2 = (int *)param_9[1];
  while (piVar2 != param_9 + 1) {
    if (piVar2 == (int *)0x0) {
      uVar3 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_LinkList_h_80374af4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80374ad0,
                           param_12,param_13,param_14,param_15,param_16,unaff_r22);
      param_1 = FUN_802e41c0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80374b24,0x193,s_NW4R_Pointer_must_not_be_NULL__p_80374b00
                             ,param_12,param_13,param_14,param_15,param_16,unaff_r22);
    }
    piVar1 = (int *)*piVar2;
    if (piVar2 == (int *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80374b54,0x233,s_NW4R_Pointer_must_not_be_NULL__p_80374b30
                             ,param_12,param_13,param_14,param_15,param_16,unaff_r22);
    }
    FUN_802debd0(param_9,piVar2);
    piVar2 = piVar1;
  }
  return;
}
