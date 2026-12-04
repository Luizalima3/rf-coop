// ===== 80137ccc FUN_80137ccc =====

void FUN_80137ccc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,int param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  char acStackY_2c [4];
  undefined4 in_stack_ffffffd8;
  
  piVar1 = FUN_800f92e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x634);
  param_9[0xc] = (int)piVar1;
  uVar4 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0,
                       param_11,param_12,param_13,param_14,param_15,param_16);
  uVar4 = FUN_80163f48(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xe,
                       param_9[0xc],&DAT_80571250,param_12,param_13,param_14,param_15,param_16);
  iVar3 = 0;
  if (0 < *param_9) {
    for (; iVar3 < *param_9; iVar3 = iVar3 + 1) {
      param_12 = iVar3;
      uVar4 = FUN_8025b994(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)(acStackY_2c + 4),s__s_02d_8033a315,s_Icn_iList_8033a333,iVar3,
                           param_13,param_14,param_15,param_16,in_stack_ffffffd8);
      uVar2 = thunk_FUN_801032a4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 &DAT_80571250,param_9[0xc],acStackY_2c + 4,param_12,param_13,
                                 param_14,param_15,param_16);
      uVar4 = FUN_801894c8((int)param_9,iVar3,uVar2);
    }
  }
  FUN_801906f8(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x11,
               param_9[0xc],param_9[0x44] + -4,param_12,param_13,param_14,param_15,param_16);
  param_9[0xd] = 0;
  param_9[0x45] = -1;
  return;
}
