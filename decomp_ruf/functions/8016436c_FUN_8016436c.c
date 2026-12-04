// ===== 8016436c FUN_8016436c =====

void FUN_8016436c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int *param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 in_stack_ffffffd8;
  
  piVar2 = (int *)param_10[6];
  while (piVar2 != param_10 + 6) {
    piVar1 = (int *)*piVar2;
    if (piVar2 == (int *)0x0) {
      uVar3 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_LinkList_h_803694dc,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_803694b8,
                           param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
      param_11 = s_NW4R_Pointer_must_not_be_NULL__p_803694e8;
      param_1 = FUN_802e41c0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_8036950c,0x193,s_NW4R_Pointer_must_not_be_NULL__p_803694e8
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    param_1 = FUN_8016436c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           piVar2,param_11,param_12,param_13,param_14,param_15,param_16);
    piVar2 = piVar1;
  }
  if (param_10[4] != 0) {
    FUN_80164608(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10[4],
                 param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (param_10 != (int *)0x0) {
    if (param_10 + 5 != (int *)0x0) {
      FUN_802dea2c(param_10 + 5,0);
    }
    FUN_80164470((int)param_10);
  }
  return;
}
