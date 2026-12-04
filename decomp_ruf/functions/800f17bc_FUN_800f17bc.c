// ===== 800f17bc FUN_800f17bc =====

void FUN_800f17bc(int param_1)

{
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) ^ *(uint *)(param_1 + 0x1c) & 0x2000;
  *(byte *)(*(int *)(param_1 + 0x18) + 0x358) = *(byte *)(*(int *)(param_1 + 0x18) + 0x358) & 0xdf;
  return;
}
