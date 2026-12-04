// ===== 8014c390 FUN_8014c390 =====

void FUN_8014c390(int param_1,int param_2,int param_3)

{
  FUN_800aef78(*(int *)(param_1 + 4),param_3);
  *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) | *(uint *)(param_1 + 0x68) ^ 1 << param_2;
  return;
}
