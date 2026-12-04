// ===== 80095f58 FUN_80095f58 =====

uint FUN_80095f58(int param_1)

{
  return (*(uint *)(param_1 + 0xfc) | ~(uint)*(ushort *)(param_1 + 0xbc)) -
         (*(uint *)(param_1 + 0xfc) - (uint)*(ushort *)(param_1 + 0xbc) >> 1) >> 0x1f;
}
