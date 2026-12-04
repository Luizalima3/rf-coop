// ===== 800b3c94 FUN_800b3c94 =====

void FUN_800b3c94(int param_1)

{
  if (*(int *)(param_1 + 0xda4) != 0) {
    FUN_800b3190(param_1);
    (**(code **)(**(int **)(param_1 + 0xda4) + 0xc))(*(int **)(param_1 + 0xda4),param_1);
  }
  return;
}
