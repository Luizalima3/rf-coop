// ===== 801f5cc4 FUN_801f5cc4 =====

void FUN_801f5cc4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int *piVar1;
  int iVar2;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar3;
  undefined8 uVar4;
  char acStackY_2c [4];
  undefined4 in_stack_ffffffd8;
  
  iVar3 = 0;
  if (0 < *param_9) {
    for (; iVar3 < *param_9; iVar3 = iVar3 + 1) {
      iVar2 = iVar3 + 10;
      uVar4 = FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)(acStackY_2c + 4),s__s_02d_8033c30a,s_Lnk_lEnv__8033c300,iVar2,in_r7
                           ,in_r8,in_r9,in_r10,in_stack_ffffffd8);
      piVar1 = thunk_FUN_80103258(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  &DAT_80571250,param_9[0xb],acStackY_2c + 4,iVar2,in_r7,in_r8,in_r9
                                  ,in_r10);
      param_1 = FUN_801894c8((int)param_9,iVar3,piVar1);
    }
  }
  FUN_801f0e3c(param_9 + 0xc,param_9[0xb]);
  return;
}
