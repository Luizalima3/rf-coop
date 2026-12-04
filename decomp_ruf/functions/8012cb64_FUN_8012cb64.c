// ===== 8012cb64 FUN_8012cb64 =====

void FUN_8012cb64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined8 extraout_f1;
  char acStackY_2c [4];
  undefined4 in_stack_ffffffd8;
  
  if (*(int *)(param_9 + 0xc) == 6) {
    piVar5 = (int *)(param_9 + 0x3c);
    iVar2 = 0;
    do {
      iVar4 = iVar2 % 3;
      iVar3 = iVar4;
      FUN_8012d7f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar5,
                   *(uint *)(param_9 + 0x38),iVar4,param_12,param_13,param_14,param_15,param_16);
      uVar6 = (**(code **)(piVar5[10] + 0x14))(piVar5);
      FUN_8012d884(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar5,0,iVar3
                   ,param_12,param_13,param_14,param_15,param_16);
      param_1 = FUN_8012da98(piVar5,iVar4);
      iVar2 = iVar2 + 1;
      piVar5 = piVar5 + 0x45;
    } while (iVar2 < 7);
  }
  else {
    piVar5 = (int *)(param_9 + 0x3c);
    iVar2 = 0;
    do {
      iVar3 = iVar2;
      FUN_8012d7f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar5,
                   *(uint *)(param_9 + 0x38),iVar2,param_12,param_13,param_14,param_15,param_16);
      uVar6 = (**(code **)(piVar5[10] + 0x14))(piVar5);
      FUN_8012d884(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar5,0,iVar3
                   ,param_12,param_13,param_14,param_15,param_16);
      param_1 = FUN_8012da98(piVar5,iVar2);
      iVar2 = iVar2 + 1;
      piVar5 = piVar5 + 0x45;
    } while (iVar2 < 7);
  }
  iVar3 = 0;
  iVar2 = param_9;
  do {
    iVar4 = iVar3;
    uVar6 = FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)(acStackY_2c + 4),s__s_02d_8033a003,s_Lnk_mRoom__8033a028,iVar3,
                         param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    pcVar1 = acStackY_2c + 4;
    uVar6 = thunk_FUN_801032a4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               &DAT_80571250,*(int *)(param_9 + 0x2c),pcVar1,iVar4,param_13,param_14
                               ,param_15,param_16);
    iVar3 = iVar3 + 1;
    *(int *)(iVar2 + 0x818) = (int)((ulonglong)uVar6 >> 0x20);
    iVar2 = iVar2 + 4;
    param_1 = extraout_f1;
  } while (iVar3 < 5);
  FUN_8012ccd0(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               (int)uVar6,pcVar1,iVar4,param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x8dc) = 1;
  return;
}
