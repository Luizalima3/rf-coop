// ===== 80190b84 FUN_80190b84 =====

void FUN_80190b84(int param_1,int param_2)

{
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + param_2;
  FUN_801f100c((int *)(param_1 + 0x70),-0x7fcc53bb);
  FUN_801f10b8(param_1 + 0x70,0);
  return;
}
