// ===== 801b6860 FUN_801b6860 =====

void FUN_801b6860(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,int param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  char acStackY_2c [4];
  undefined4 in_stack_ffffffd8;
  
  piVar1 = FUN_800f93bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9[0xd]
                        ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  param_9[0xb] = (int)piVar1;
  uVar5 = FUN_800fed0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar1,0
                       ,1,param_12,param_13,param_14,param_15,param_16);
  uVar5 = FUN_801906f8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x12,
                       param_9[0xb],(param_9[3] / param_9[1] - param_9[2]) + 1,param_12,param_13,
                       param_14,param_15,param_16);
  *(undefined4 *)(DAT_80571398 + 0x194) = 0;
  *(undefined4 *)(DAT_80571398 + 0x198) = 0;
  uVar5 = FUN_80163f48(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xf,
                       param_9[0xb],&DAT_80571250,param_12,param_13,param_14,param_15,param_16);
  iVar4 = 0;
  if (0 < *param_9) {
    for (; iVar4 < *param_9; iVar4 = iVar4 + 1) {
      iVar3 = iVar4;
      uVar5 = FUN_8025b994(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)(acStackY_2c + 4),s__s_02d_8033b750,s_Icn_iList_8033b746,iVar4,
                           param_13,param_14,param_15,param_16,in_stack_ffffffd8);
      uVar2 = thunk_FUN_801032a4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 &DAT_80571250,param_9[0xb],acStackY_2c + 4,iVar3,param_13,param_14,
                                 param_15,param_16);
      uVar5 = FUN_801894c8((int)param_9,iVar4,uVar2);
    }
  }
  param_9[0xe] = 1;
  return;
}
