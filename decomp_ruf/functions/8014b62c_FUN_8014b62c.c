// ===== 8014b62c FUN_8014b62c =====

void FUN_8014b62c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_9 + 0x1c);
  iVar1 = FUN_8014b47c(iVar2);
  FUN_8014b4f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,iVar1,1);
  return;
}
