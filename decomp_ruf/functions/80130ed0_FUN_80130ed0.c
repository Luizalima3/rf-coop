// ===== 80130ed0 FUN_80130ed0 =====

void FUN_80130ed0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  char acStackY_1c [4];
  undefined4 in_stack_ffffffe8;
  
  if (-1 < *(int *)(param_9 + 0x48)) {
    iVar2 = *(int *)(param_9 + 0x30);
    uVar3 = FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)(acStackY_1c + 4),s_Txt_bName__02d_8033a0d5,*(int *)(param_9 + 0x48),
                         param_12,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
    piVar1 = (int *)thunk_FUN_801032a4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                       ,&DAT_80571250,iVar2,acStackY_1c + 4,param_12,param_13,
                                       param_14,param_15,param_16);
    if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
      FUN_802e4518(*piVar1,-0x7fa8f7f0);
      FUN_8010a75c(-0x7fb46260,3);
    }
    *(int *)(param_9 + 0x48) = *(int *)(param_9 + 0x48) + -1;
  }
  return;
}
