// ===== 802506b0 FUN_802506b0 =====

void FUN_802506b0(ushort param_1)

{
  *(ushort *)(DAT_80571958 + 2) = (param_1 & 1) << 3 | *(ushort *)(DAT_80571958 + 2) & 0xfff7;
  return;
}
