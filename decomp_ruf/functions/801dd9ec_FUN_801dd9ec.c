// ===== 801dd9ec FUN_801dd9ec =====

void FUN_801dd9ec(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0x24) + 8))(iVar1,1);
  }
  puVar2 = FUN_801ddb88(param_2);
  *(undefined4 **)(param_1 + 0x1c) = puVar2;
  return;
}
