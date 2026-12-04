// ===== 800b3a9c FUN_800b3a9c =====

void FUN_800b3a9c(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0xd0))();
  (**(code **)(*(int *)param_1[0xd9] + 8))((int *)param_1[0xd9],uVar1);
  return;
}
