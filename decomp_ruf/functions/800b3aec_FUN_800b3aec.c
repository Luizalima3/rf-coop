// ===== 800b3aec FUN_800b3aec =====

void FUN_800b3aec(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0xcc))();
  (**(code **)(*(int *)param_1[0xd9] + 0xc))((int *)param_1[0xd9],uVar1);
  return;
}
