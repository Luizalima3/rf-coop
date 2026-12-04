// ===== 800f1708 FUN_800f1708 =====

void FUN_800f1708(double param_1,int param_2)

{
  *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) | *(uint *)(param_2 + 0x1c) ^ 0x8000;
  *(byte *)(*(int *)(param_2 + 0x18) + 0x358) = *(byte *)(*(int *)(param_2 + 0x18) + 0x358) | 0x20;
  *(float *)(param_2 + 0x7c) = (float)param_1;
  return;
}
