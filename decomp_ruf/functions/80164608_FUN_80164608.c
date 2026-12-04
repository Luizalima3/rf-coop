// ===== 80164608 FUN_80164608 =====

void FUN_80164608(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 unaff_r30;
  
  if (param_10 == (int *)0x0) {
    FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_LinkList_h_803694ac,0x233,s_NW4R_Pointer_must_not_be_NULL__p_80369488,param_12,
                 param_13,param_14,param_15,param_16,unaff_r30);
  }
  FUN_802debd0((int *)(param_9 + 0x14),param_10);
  param_10[4] = 0;
  return;
}
