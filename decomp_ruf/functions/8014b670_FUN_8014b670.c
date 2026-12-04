// ===== 8014b670 FUN_8014b670 =====

undefined4
FUN_8014b670(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  int iVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  
  iVar2 = *(int *)(param_9 + 0x1c);
  iVar1 = FUN_8014b47c(iVar2);
  iVar1 = FUN_8014b51c(iVar2,iVar1,1);
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_9 + 0x1c);
    uVar3 = extraout_f1;
    iVar1 = FUN_8014b47c(iVar2);
    FUN_8014b4f4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,iVar1,1);
    FUN_8014b48c(*(int *)(param_9 + 0x1c),0);
  }
  return 1;
}
