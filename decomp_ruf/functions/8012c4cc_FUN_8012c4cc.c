// ===== 8012c4cc FUN_8012c4cc =====

void FUN_8012c4cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,int param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  char acStackY_2c [4];
  undefined4 in_stack_ffffffd8;
  
  piVar1 = FUN_800f93bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(int *)(param_9 + 0x30),param_10,param_11,param_12,param_13,param_14,
                        param_15,param_16);
  *(int **)(param_9 + 0x2c) = piVar1;
  uVar6 = FUN_80163f48(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x38),(int)piVar1,&DAT_80571250,param_12,param_13,param_14,
                       param_15,param_16);
  iVar2 = FUN_800fe848(*(int *)(param_9 + 0x2c),&DAT_80339ff3,(char *)0x0);
  if (iVar2 != 0) {
    uVar6 = FUN_800ff574(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    uVar6 = FUN_800fed0c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int *)(param_9 + 0x2c),0,1,param_12,param_13,param_14,param_15,param_16);
  }
  iVar2 = param_9;
  for (iVar5 = 0; iVar5 < *(int *)(param_9 + 0xc) * 10; iVar5 = iVar5 + 1) {
    iVar4 = iVar5;
    uVar6 = FUN_8025b994(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)(acStackY_2c + 4),s__s_02d_8033a003,s_Icn_mSmbl__80339ff8,iVar5,
                         param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    uVar3 = thunk_FUN_801032a4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               &DAT_80571250,*(int *)(param_9 + 0x2c),acStackY_2c + 4,iVar4,param_13
                               ,param_14,param_15,param_16);
    *(undefined4 *)(iVar2 + 0x1d0) = uVar3;
    iVar2 = iVar2 + 4;
    uVar6 = extraout_f1;
  }
  iVar2 = param_9;
  for (iVar5 = 0; iVar5 < *(int *)(param_9 + 0xc); iVar5 = iVar5 + 1) {
    iVar4 = iVar5;
    uVar6 = FUN_8025b994(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)(acStackY_2c + 4),s__s_02d_8033a003,s_Icn_iRoom_8033a00a,iVar5,
                         param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    uVar3 = thunk_FUN_801032a4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               &DAT_80571250,*(int *)(param_9 + 0x2c),acStackY_2c + 4,iVar4,param_13
                               ,param_14,param_15,param_16);
    *(undefined4 *)(iVar2 + 0x9c) = uVar3;
    iVar2 = iVar2 + 4;
    uVar6 = extraout_f1_00;
  }
  *(undefined4 *)(param_9 + 0x2ec) = 1;
  *(undefined4 *)(param_9 + 0x98) = *(undefined4 *)(param_9 + 0x9c);
  return;
}
