// ===== 800c94f8 FUN_800c94f8 =====

uint FUN_800c94f8(int param_1,uint param_2)

{
  return 1 << (param_2 & 7) & 0xffU & (uint)*(byte *)(param_1 + (param_2 >> 3) + 0x128);
}
