// ===== 801b9214 FUN_801b9214 =====

undefined4
FUN_801b9214(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = *(int *)(*(int *)(param_9 + 0x1c) + 0x24);
  iVar1 = FUN_800fe848(iVar3,s_bg_out_8033b7af,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    uVar4 = FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800fe848(iVar3,s_op_out_8033b7a8,(char *)0x0);
    FUN_800ff574(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_801b88d4(*(int *)(param_9 + 0x1c));
  }
  return 1;
}
