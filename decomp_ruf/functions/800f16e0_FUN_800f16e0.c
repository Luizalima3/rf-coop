// ===== 800f16e0 FUN_800f16e0 =====

void FUN_800f16e0(double param_1,int param_2)

{
  *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) | *(uint *)(param_2 + 0x1c) ^ 0x2000;
  *(byte *)(*(int *)(param_2 + 0x18) + 0x358) = *(byte *)(*(int *)(param_2 + 0x18) + 0x358) | 0x20;
  *(float *)(param_2 + 0x78) = (float)param_1;
  return;
}
