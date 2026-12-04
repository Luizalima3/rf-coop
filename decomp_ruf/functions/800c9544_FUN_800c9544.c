// ===== 800c9544 FUN_800c9544 =====

uint FUN_800c9544(int param_1,uint param_2)

{
  return 1 << (param_2 & 7) & 0xffU & (uint)*(byte *)(param_1 + (param_2 >> 3) + 0x150);
}
