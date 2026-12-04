// ===== 800f17e0 FUN_800f17e0 =====

void FUN_800f17e0(int param_1)

{
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) ^ *(uint *)(param_1 + 0x1c) & 0x8000;
  *(byte *)(*(int *)(param_1 + 0x18) + 0x358) = *(byte *)(*(int *)(param_1 + 0x18) + 0x358) & 0xdf;
  return;
}
