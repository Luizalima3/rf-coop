// ===== 801bfeb4 FUN_801bfeb4 =====

void FUN_801bfeb4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int *param_10,int *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  int *piStackY_2c;
  undefined4 in_stack_ffffffd8;
  int *local_24 [2];
  
  piVar2 = (int *)param_10[1];
  iVar1 = param_11[3];
  do {
    if (piVar2 == param_10 + 1) {
LAB_801bff54:
      if (piVar2 == param_10 + 1) {
        if (param_11 == (int *)0x0) {
          FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_LinkList_h_80372ed0,0x233,s_NW4R_Pointer_must_not_be_NULL__p_80372eac,
                       param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
        }
        FUN_802deba4(param_10,(int *)(local_24 + -1),param_11);
      }
      return;
    }
    if (piVar2 == (int *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80372f00,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80372edc
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    if (piVar2[3] < iVar1) {
      if (param_11 == (int *)0x0) {
        param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_LinkList_h_80372ed0,0x233,
                               s_NW4R_Pointer_must_not_be_NULL__p_80372eac,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffd8);
      }
      local_24[0] = piVar2;
      FUN_802deba4(param_10,(int *)local_24,param_11);
      goto LAB_801bff54;
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}
