// ===== 80190b30 FUN_80190b30 =====

void FUN_80190b30(int param_1,int param_2)

{
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) - param_2;
  FUN_801f100c((int *)(param_1 + 0x18),-0x7fcc53bb);
  FUN_801f10b8(param_1 + 0x18,0);
  return;
}
