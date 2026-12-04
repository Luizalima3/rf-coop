// ===== 801e5994 thunk_FUN_801e5d74 =====

void thunk_FUN_801e5d74(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                       undefined4 param_9,undefined4 param_10,char *param_11,int *param_12,
                       undefined4 param_13,undefined4 param_14,undefined4 param_15,
                       undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined4 uStackY_2c;
  undefined4 in_stack_ffffffd8;
  undefined4 *puStack_24;
  
  puVar2 = DAT_804dcaf8;
  while ((undefined4 **)puVar2 != &DAT_804dcaf8) {
    puVar3 = (undefined4 *)*puVar2;
    puStack_24 = puVar2;
    FUN_802deab0(&DAT_804dcaf4,&puStack_24);
    if (puVar2 == (undefined4 *)0x0) {
      param_11 = s_NW4R_Pointer_must_not_be_NULL__p_803759d0;
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_803759f4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_803759d0
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    if (puVar2 + -4 == (undefined4 *)0x0) {
      param_11 = s_NW4R_Pointer_must_not_be_NULL__p_80375a00;
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80375a24,0x193,s_NW4R_Pointer_must_not_be_NULL__p_80375a00
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
      param_10 = extraout_r4;
      puVar2 = puVar3;
    }
    else {
      param_1 = FUN_801e5f10((int)(puVar2 + -4));
      param_10 = extraout_r4_00;
      puVar2 = puVar3;
    }
  }
  puVar2 = DAT_804dcb10;
  while ((undefined4 **)puVar2 != &DAT_804dcb10) {
    puVar1 = (undefined4 *)*puVar2;
    puVar3 = puVar2;
    FUN_802deab0(&DAT_804dcb0c,(undefined4 *)((int)register0x00000004 + -0x28));
    if (puVar2 == (undefined4 *)0x0) {
      param_11 = s_NW4R_Pointer_must_not_be_NULL__p_80375970;
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80375994,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80375970
                             ,param_12,param_13,param_14,param_15,param_16,puVar3);
    }
    if (puVar2 + -6 == (undefined4 *)0x0) {
      param_11 = s_NW4R_Pointer_must_not_be_NULL__p_803759a0;
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_803759c4,0x193,s_NW4R_Pointer_must_not_be_NULL__p_803759a0
                             ,param_12,param_13,param_14,param_15,param_16,puVar3);
      param_10 = extraout_r4_01;
      puVar2 = puVar1;
    }
    else {
      param_1 = FUN_801e5f10((int)(puVar2 + -6));
      param_10 = extraout_r4_02;
      puVar2 = puVar1;
    }
  }
  if (DAT_805713b8 != 0) {
    uVar4 = FUN_80050c04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,param_10,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_801e5998(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    DAT_805713b8 = 0;
  }
  return;
}
