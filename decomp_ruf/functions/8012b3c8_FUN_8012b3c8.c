// ===== 8012b3c8 FUN_8012b3c8 =====

void FUN_8012b3c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = (**(code **)(*(int *)(*(int *)(param_9 + 0x1c) + 0x28) + 0x28))();
  FUN_8012abec(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c));
  iVar1 = FUN_8012aafc();
  FUN_8011a004(iVar1,1);
  return;
}
