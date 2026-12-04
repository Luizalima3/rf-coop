// ===== 802506dc FUN_802506dc =====

void FUN_802506dc(ushort param_1)

{
  *(ushort *)(DAT_80571958 + 2) = (param_1 & 1) << 2 | *(ushort *)(DAT_80571958 + 2) & 0xfffb;
  return;
}
