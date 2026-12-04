// ===== 802dcdb0 FUN_802dcdb0 =====

int FUN_802dcdb0(int param_1)

{
  return *(int *)(*(int *)(param_1 + 8) + 0x68) +
         *(int *)(*(int *)(param_1 + 8) + (uint)*(byte *)(param_1 + 0xc) * 4 + 0x6c) >> 0x10;
}
