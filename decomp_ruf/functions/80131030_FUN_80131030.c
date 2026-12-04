// ===== 80131030 FUN_80131030 =====

void FUN_80131030(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar3;
  char acStackY_1c [4];
  undefined4 in_stack_ffffffe8;
  
  uVar3 = FUN_80130e74(param_9);
  uVar2 = *(undefined4 *)(param_9 + 0x48);
  uVar3 = FUN_8025b994(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)(acStackY_1c + 4),s__s_02d_8033a0ef,s_Txt_bName__8033a120,uVar2,in_r7,
                       in_r8,in_r9,in_r10,in_stack_ffffffe8);
  piVar1 = (int *)thunk_FUN_801032a4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                     &DAT_80571250,*(int *)(param_9 + 0x30),acStackY_1c + 4,uVar2,
                                     in_r7,in_r8,in_r9,in_r10);
  FUN_800f8f10(piVar1,*(int **)(param_9 + 0x860),1);
  return;
}
