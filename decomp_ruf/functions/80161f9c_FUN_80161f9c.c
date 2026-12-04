// ===== 80161f9c FUN_80161f9c =====

undefined4 FUN_80161f9c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = (**(code **)(*(int *)(param_2 + 0xcc) + 0x10))(param_2,*(undefined2 *)(param_1 + 0xbc));
  if ((iVar1 == 0) ||
     (iVar1 = (**(code **)(*(int *)(param_1 + 0xcc) + 0x10))
                        (param_1,*(undefined2 *)(param_2 + 0xbc)), iVar1 == 0)) {
    uVar2 = 0;
  }
  return uVar2;
}
