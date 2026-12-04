// ===== 80251074 FUN_80251074 =====

void FUN_80251074(uint param_1)

{
  *(uint *)(DAT_80576c88 + 0x238) = (int)((param_1 & 0x7fff) << 1) >> 5 & 0x3ffU | 0x4d000000;
  return;
}
