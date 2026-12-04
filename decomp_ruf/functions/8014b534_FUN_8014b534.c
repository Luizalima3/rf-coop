// ===== 8014b534 FUN_8014b534 =====

void FUN_8014b534(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_9 + 0x1c);
  iVar1 = FUN_8014b474(iVar3);
  FUN_8014b4f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,iVar1,0);
  iVar1 = *(int *)(param_9 + 0x1c);
  uVar2 = FUN_8014b474(iVar1);
  FUN_8014b484(iVar1,uVar2);
  return;
}
