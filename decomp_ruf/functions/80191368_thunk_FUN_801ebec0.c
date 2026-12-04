// ===== 80191368 thunk_FUN_801ebec0 =====

void thunk_FUN_801ebec0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 unaff_r22;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = DAT_804de0f8;
  while ((int **)piVar3 != &DAT_804de0f8) {
    if (piVar3 == (int *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_8037615c,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80376138
                             ,in_r6,in_r7,in_r8,in_r9,in_r10,unaff_r22);
    }
    piVar1 = piVar3 + -1;
    if (piVar1 == (int *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_8037612c,0x193,
                             s_<NW4R:Pointer_must_not_be_NULL_(_80376107 + 1,in_r6,in_r7,in_r8,in_r9
                             ,in_r10,unaff_r22);
    }
    piVar2 = (int *)*piVar3;
    if (piVar1 == (int *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_8037618c,0x233,s_NW4R_Pointer_must_not_be_NULL__p_80376168
                             ,in_r6,in_r7,in_r8,in_r9,in_r10,unaff_r22);
    }
    FUN_802debd0(&DAT_804de0f4,piVar3);
    if (piVar1 != (int *)0x0) {
      param_1 = (**(code **)(piVar3[2] + 8))(piVar1,1);
    }
    DAT_805713d0 = DAT_805713d0 + -1;
    piVar3 = piVar2;
  }
  DAT_805713d0 = 0;
  return;
}
