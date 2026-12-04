// ===== 800802f8 FUN_800802f8 =====

void FUN_800802f8(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  *(int *)(param_3 + 800) = param_1;
  *(int *)(*(int *)(param_1 + 0x324) + param_2 * 4) = param_3;
  FUN_800651d4(param_3,param_1,param_4,param_5);
  *(uint *)(param_3 + 0x9c) = *(uint *)(param_3 + 0x9c) | 0x22000000;
  return;
}
