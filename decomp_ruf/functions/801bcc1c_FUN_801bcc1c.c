// ===== 801bcc1c FUN_801bcc1c =====

undefined4
FUN_801bcc1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  
  iVar1 = FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_hi_out_8033b860,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if ((uVar2 != 0) && (iVar1 = FUN_80221908(*(int *)(param_9 + 0x1c)), iVar1 != 0)) {
    uVar3 = FUN_800ff574(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    thunk_FUN_80221898(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x1c));
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x2c),0);
  }
  return 1;
}
