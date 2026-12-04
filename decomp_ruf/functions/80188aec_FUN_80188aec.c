// ===== 80188aec FUN_80188aec =====

void FUN_80188aec(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_801f100c((int *)(param_1 + 0x278),param_2);
    FUN_801f10b8(param_1 + 0x278,0);
  }
  return;
}
