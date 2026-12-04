// ===== 8016458c FUN_8016458c =====

void FUN_8016458c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,int *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iStackY_1c;
  int in_stack_ffffffe8;
  
  if (param_11 == (int *)0x0) {
    FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_LinkList_h_803694ac,0x233,s_NW4R_Pointer_must_not_be_NULL__p_80369488,param_12,
                 param_13,param_14,param_15,param_16,in_stack_ffffffe8);
  }
  FUN_802deba4((int *)(param_9 + 0x14),(int *)((int)register0x00000004 + -0x18),param_11);
  param_11[4] = param_9;
  return;
}
